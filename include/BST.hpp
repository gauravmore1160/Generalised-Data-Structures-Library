#ifndef BST_HPP
#define BST_HPP

#include<iostream>
using namespace std;


template<typename T>
struct node
{
    node <T>*lchild;
    T data;
    node<T> *rchild;

        node(T iNo)
        {
            lchild=NULL;
            data=iNo;
            rchild=NULL;
        }
};

template<typename T>
class BST
{
    private:
        node <T>* first;
        void InorderHelper(struct node <T>*temp);
        void PreorderHelper(struct node <T>*temp);
        void PostorderHelper(struct node <T>*temp);
        int CountHelper(struct node <T>*temp);
        int ChildHelper(struct node <T>*temp);
        int ParentHelper(struct node <T>*temp);

public:
    BST();
    void Insert(T iNo);
    void Preorder();
    void PostOrder();
    void Inorder();
    bool Search(T iNo);
    int Count();
    int ChildLeaf();
    int ParentCount();

};

template<typename T>
  BST<T>::BST()
  {
    first=NULL;
  }

  template<typename T>
  void BST<T>::Insert(T iNo)
  {
    node<T> *temp=NULL;
    node <T>*newn=NULL;
    newn=new node<T>(iNo);

    if(first==NULL)
    {
        first=newn;
    }

    else
    {
        temp=first;

            while(1)
            {
                if(iNo==temp->data)
                {
                    cout<<"Duplicate Element are not Allowed";
                    delete (newn);
                    break;
                }
                else if(iNo<temp->data)
                {
                    if(temp->lchild==NULL)
                    {
                        temp->lchild=newn;
                        break;
                    }
                    temp=temp->lchild;
                }
                else if(iNo>temp->data)
                {
                    if(temp->rchild==NULL)
                    {
                        temp->rchild=newn;
                        break;
                    }
                    temp=temp->rchild;
                }
               
            }

    }
  }

  template<typename T>
  bool BST<T>::Search(T iNo)
  {
    bool bflag=false;
    node<T> *temp=first;

        while(temp!=NULL)
        {
            if(temp->data==iNo)
            {
                 bflag=true;
                 break;
            }
           else if(iNo<temp->data)
            {
                temp=temp->lchild;
            }
            else if(iNo>temp->data)
            {
                temp=temp->rchild;
            }
        }
        return bflag;
    }

    

    template<typename T>
    void BST <T>:: Preorder()
{
    PreorderHelper(first);
}

    template<typename T>
    void BST<T> :: PreorderHelper(node<T> *temp)
    {

        if(temp!=NULL)
        {
            cout<<temp->data<<" ";
            PreorderHelper(temp->lchild);
            PreorderHelper(temp->rchild);
        }
    }

    template<typename T>
     void BST<T>::Inorder()
     {
        InorderHelper(first);
     }

     template<typename T>
    void BST<T>::InorderHelper(struct node <T>* temp)
    {

        if(temp!=NULL)
        {
            InorderHelper(temp->lchild);
            cout<<temp->data<<" ";
            InorderHelper(temp->rchild);
        }
    } 


    template<typename T>
    void BST<T>::PostOrder()
    {
        PostorderHelper(first);
    }

    template<typename T>
    void BST<T>::PostorderHelper(struct node<T> * temp)
    {
        if(temp!=NULL)
        {
            PostorderHelper(temp->lchild);
            PostorderHelper(temp->rchild);
            cout<<temp->data<<" ";
        }
    }

    template<typename T>
    int BST<T>::Count()
    {
        int iRet=0;
        iRet=CountHelper(first);
        return iRet;
    }

    template<typename T>
    int BST<T>::ChildLeaf()
    {
        int iRet=0;
        iRet=ChildHelper(first);
        return iRet;
    }

    template<typename T>
    int BST<T>::ParentCount()
    {
        int iRet=0;
        iRet=ParentHelper(first);
        return iRet;
    }


    template<typename T>
    int BST<T>::ParentHelper(struct node<T> *temp)
{
    if(temp == NULL)
    {
        return 0;
    }

    int iCount = 0;

    if((temp->lchild != NULL) || (temp->rchild != NULL))
    {
        iCount = 1;
    }

    return iCount + ParentHelper(temp->lchild) + ParentHelper(temp->rchild);
}

template<typename T>
int BST<T>::CountHelper(struct node <T>*temp)
{
    if(temp == NULL)
    {
        return 0;
    }

    return 1 + CountHelper(temp->lchild) + CountHelper(temp->rchild);
}


template<typename T>
int BST<T>::ChildHelper(struct node<T> *temp)
{
    if(temp == NULL)
    {
        return 0;
    }

    if((temp->lchild == NULL) && (temp->rchild == NULL))
    {
        return 1;
    }

    return ChildHelper(temp->lchild) + ChildHelper(temp->rchild);
}

#endif // BST_HPP