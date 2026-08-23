#include <stdio.h>  
#include <stdlib.h>  
  
struct node {  
  int data;  
  struct node *right_child;  
  struct node *left_child;  
};  
  
struct node* new_node(int x){  
  struct node *temp;  
  temp = malloc(sizeof(struct node));  
  temp->data = x;  
  temp->left_child = NULL;  
  temp->right_child = NULL;  
  
  return temp;  
}  
  
struct node* search(struct node * root, int x){  
  if (root == NULL || root->data == x)  
    return root;  
  else if (x > root->data)  
    return search(root->right_child, x);  
  else  
    return search(root->left_child, x);  
}  
  
struct node* insert(struct node * root, int x){  
  if (root == NULL)  
    return new_node(x);  
  else if (x > root->data)  
    root->right_child = insert(root->right_child, x);  
  else   
    root -> left_child = insert(root->left_child, x);  
  return root;  
}  
struct node* find_minimum(struct node * root) {  
  if (root == NULL)  
    return NULL;  
  else if (root->left_child != NULL)  
    return find_minimum(root->left_child);  
  return root;  
}  
  
struct node* delete(struct node * root, int x) {  
  
  if (root == NULL)  
    return NULL;  
  if (x > root->data)  
    root->right_child = delete(root->right_child, x);  
  else if (x < root->data)  
    root->left_child = delete(root->left_child, x);  
  else {  
    if (root->left_child == NULL && root->right_child == NULL){  
      free(root);  
      return NULL;  
    }  
    else if (root->left_child == NULL || root->right_child == NULL){  
      struct node *temp;  
      if (root->left_child == NULL)  
        temp = root->right_child;  
      else  
        temp = root->left_child;  
      free(root);  
      return temp;  
    }  
    else {  
      struct node *temp = find_minimum(root->right_child);  
      root->data = temp->data;  
      root->right_child = delete(root->right_child, temp->data);  
    }  
  }  
  return root;  
}  
  
void inorder(struct node *root){  
  if (root != NULL)   
  {  
    inorder(root->left_child);   
    printf(" %d ", root->data);   
    inorder(root->right_child);   
  }  
}  
void preorder(struct node *root){  
  if (root != NULL)   
  {  
    printf(" %d ", root->data); 
    preorder(root->left_child);       
    preorder(root->right_child);   
  }  
}  
void postorder(struct node *root){  
  if (root != NULL)   
  {  
    postorder(root->left_child);
    postorder(root->right_child); 
    printf(" %d ", root->data);     
  }  
}  
  
int main() {  
    int ch,x,r;
    struct node *root; 
    printf("Enter Root element:");
    scanf("%d",&r);
    root = new_node(r);
  while(1)
  {    
    printf("\t\t\t1.Insert\n");
    printf("\t\t\t2.Delete\n");
    printf("\t\t\t3.InOrder Traversal\n");
    printf("\t\t\t4.PreOrder Traversal\n");
    printf("\t\t\t5.PostOrder Traversal\n");
    printf("\t\t\t6.Exit\n");
    printf("Enter your choice:");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        printf("Enter the element to be inserted");
        scanf("%d",&x);
        insert(root,x);
        break;
        case 2:
        printf("Enter the element to be deleted");
        scanf("%d",&x);
        //insert(root,x);
        root=delete(root,x);
        break;
        case 3:
        inorder(root);
        break;
        case 4:
        preorder(root);
        break;
        case 5:
        postorder(root);
        break;
        case 6:
        exit(0);
        default:
        printf("Invalid choice");

    printf("\n");
    }
  }
  return 0;  
  
}  