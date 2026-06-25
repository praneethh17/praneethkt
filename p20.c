#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data,height;
    struct node *left,*right;
};

int height(struct node *n)
{
    return n ? n->height : 0;
}

int max(int a,int b)
{
    return (a>b)?a:b;
}

struct node* newNode(int key)
{
    struct node *node=(struct node*)malloc(sizeof(struct node));
    node->data=key;
    node->left=node->right=NULL;
    node->height=1;
    return node;
}

struct node* rightRotate(struct node *y)
{
    struct node *x=y->left;
    y->left=x->right;
    x->right=y;

    y->height=max(height(y->left),height(y->right))+1;
    x->height=max(height(x->left),height(x->right))+1;

    return x;
}

struct node* leftRotate(struct node *x)
{
    struct node *y=x->right;
    x->right=y->left;
    y->left=x;

    x->height=max(height(x->left),height(x->right))+1;
    y->height=max(height(y->left),height(y->right))+1;

    return y;
}

int balance(struct node *n)
{
    return n ? height(n->left)-height(n->right) : 0;
}

struct node* insert(struct node *node,int key)
{
    if(node==NULL)
        return newNode(key);

    if(key<node->data)
        node->left=insert(node->left,key);
    else if(key>node->data)
        node->right=insert(node->right,key);
    else
        return node;

    node->height=1+max(height(node->left),height(node->right));

    int b=balance(node);

    if(b>1 && key<node->left->data)
        return rightRotate(node);

    if(b<-1 && key>node->right->data)
        return leftRotate(node);

    if(b>1 && key>node->left->data)
    {
        node->left=leftRotate(node->left);
        return rightRotate(node);
    }

    if(b<-1 && key<node->right->data)
    {
        node->right=rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

int search(struct node *root,int key)
{
    if(root==NULL)
        return 0;

    if(root->data==key)
        return 1;

    if(key<root->data)
        return search(root->left,key);

    return search(root->right,key);
}

void inorder(struct node *root)
{
    if(root)
    {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

int main()
{
    struct node *root=NULL;

    root=insert(root,30);
    root=insert(root,20);
    root=insert(root,40);
    root=insert(root,10);

    printf("Inorder Traversal: ");
    inorder(root);

    if(search(root,20))
        printf("\n20 Found");
    else
        printf("\n20 Not Found");

    return 0;
}
