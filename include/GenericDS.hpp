// Code: Doubly Circular Linked List (C++ OOP Implementation)
#ifndef GENERIC_DS_HPP
#define GENERIC_DS_HPP


#include<iostream>
using namespace std;

template<typename T>
struct dNode
{
     dNode<T> *next;
     dNode <T>*prev;
    T data;
};

template<typename T>
struct sqNode
{
    T data;
     sqNode <T>*next;
};

template<typename T>
class DoublyCL
{
    public:
        struct dNode <T>*first;
        struct dNode <T>*last;
        int iCount;
      
        
    DoublyCL();
    void InsertFirst( T iNo);
    void InsertLast(T iNo);
    void InsertAtPos(T iNo,int iPos);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int iPos);
    void Display();
    int Count();

};    
    template<class T>
    DoublyCL<T>::DoublyCL()
    {
        first=NULL;
        last=NULL;
        iCount=0;
    }    
    template<typename T>
    void DoublyCL<T>:: InsertFirst(T iNo)
    {
         dNode <T>* newn= new dNode<T>;

        newn->next=NULL;
        newn->prev=NULL;
        newn->data=iNo;


        if(first==NULL||last==NULL)
        {
            first=newn;
            last=newn;
            last->next=first;
            first->prev=last;
        }
        else
        {
            first->prev=newn;
            newn->next=first;
            first=newn;
            first->prev=last;
            last->next=first;
        }
        iCount++;
    }

    template<typename T>
    void DoublyCL<T>::InsertLast(T iNo)
    {
         dNode <T>* newn=new dNode<T>;
         dNode <T>*temp=NULL;

        newn->next=NULL;
        newn->prev=NULL;
        newn->data=iNo;

        if(first==NULL|| last==NULL)
        {
            first=newn;
            last=newn;
            last->next=first;
            first->prev=last;
        }
        else
        {
            last->next=newn;
            newn->prev=last;
            last=newn;
            last->next=first;
            first->prev=last;
            
        }
        iCount++;
    }

    template<typename T>
    void DoublyCL<T>:: InsertAtPos(T iNo,int iPos)
    {
        dNode<T> * newn=NULL;
        dNode <T>*temp=NULL;

        if(iPos<1||iPos>iCount+1)
        {
            return;
        }
        if(iPos==1)
        {
            InsertFirst(iNo);
        }
        else if(iPos==iCount+1)
        {
            InsertLast(iNo);

        }
        else
        {
            int iCnt=0;
            newn=new dNode<T>;
            temp=first;
            newn->next=NULL;
            newn->prev=NULL;
            newn->data=iNo;

            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->prev=temp;
            newn->next=temp->next;
            temp->next->prev=newn;
            temp->next=newn;
            iCount++;
        }
    }

    template<typename T>
    void DoublyCL<T>::DeleteFirst()
    {
        if(first==NULL||last==NULL)
        {
            return;
        }
        else if(first==last)
        {
            delete(first);
            first=NULL;
            last=NULL;
        }
        else
        {
            first=first->next;
            delete(first->prev);
            first->prev=last;
            last->next=first;
            
        }
        iCount--;
    }
 
    template<typename T>
    void DoublyCL<T>:: DeleteLast()
    {
        if(first==NULL||last==NULL)
        {
            return;
        }
        else if(first==last)
        {
            delete(first);
            first=NULL;
            last=NULL;
        }
        else
        {
            last=last->prev;
            delete(last->next);
            last->next=first;
            first->prev=last;
        }
        iCount--;
    }

    template<typename T>
    void DoublyCL<T>::DeleteAtPos(int iPos)
    {
       if(iPos<1||iPos>iCount)
        {
            return;
        }
        if(iPos==1)
        {
            DeleteFirst();
        }
        else if(iPos==iCount)
        {
            DeleteLast();

        }
        else
        {
            dNode <T>*temp=NULL;
            dNode <T>*target=NULL;
            temp=first;
            int iCnt=0;

            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            target=temp->next;
            temp->next=target->next;
            target->next->prev=target->prev;
            delete(target);
            iCount--;
            
        }
    }

    template<typename T>
    void DoublyCL<T>:: Display()
    {
        if(first==NULL||last==NULL)
        {
            cout<<"Empty Linked list";
            return;
        }
        struct dNode <T>* temp=first;

        do
        {
            cout<<"<=| "<<temp->data<<" |=>";
            temp=temp->next;

        } while (temp!=first);
        cout<<endl;
        

    }

    template<typename T>
    int DoublyCL<T>::Count()
    {
        return iCount;
    }




// Code: Doubly Linear Linked List (C++ OOP Implementation)
template<typename T>
class DoublyLL
{
    public:
        struct dNode<T> *first;
        int iCount;


    DoublyLL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void InsertAtPos(T iNo,int iPos);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int iPos);
    void Display();
    int Count();
};

    template<typename T>
    DoublyLL<T>::DoublyLL()
    {
        first=NULL;
        iCount=0;
    }

    template<typename T>
    void DoublyLL<T>:: InsertFirst(T iNo)
    {
         dNode<T> * newn=NULL;
        newn=new dNode<T>;

        newn->prev=NULL;
        newn->data=iNo;
        newn->next=NULL;
        
        if(first==NULL)
        {
            first=newn;
        }
        else
        {
            newn->next=first;
            first->prev=newn;
            first=newn;
        }
        iCount++;

    }

    template<typename T>
    void DoublyLL<T>:: InsertLast(T iNo)
    {
        struct dNode <T>* temp=NULL;
        struct dNode <T>* newn=NULL;
        newn=new  dNode<T>;

        newn->prev=NULL;
        newn->data=iNo;
        newn->next=NULL;
        
        if(first==NULL)
        {
            first=newn;
        }
        else
        {
            temp=first;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            newn->prev=temp;
            temp->next=newn;
            newn->next=NULL;
        }
        iCount++;

    }

    template<typename T>
    void DoublyLL<T>::InsertAtPos(T iNo,int iPos)
    {   
        int iCnt=0;
         struct dNode <T>*  newn=NULL;
         struct dNode <T>*  temp=NULL;
        if(iPos<1||iPos>iCount+1)
        {
            cout<<"Invalid Input";
            return;
        }
        if(iPos==1)
        {
            InsertFirst(iNo);
        }
        else if(iPos==iCount+1)
        {
            InsertLast(iNo);
        }
        else 
        {
            newn=new dNode<T>;
            newn->prev=NULL;
            newn->next=NULL;
            newn->data=iNo;
            temp=first;
            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->next=temp->next;
            newn->prev=temp;
            temp->next->prev=newn;
            temp->next=newn;
            

            iCount++;
        }

    }
    template<typename T>
    void DoublyLL<T>::DeleteFirst()
    { 
             struct dNode <T> *  temp=NULL;
            if(first==NULL)
            {
                return;
            }
            else if(first->next==NULL)
            {
                delete first;
                first=NULL;
            }
            else
            {
                temp=first;
                first=first->next;
                first->prev=NULL;               
                delete temp;

            }
            iCount--;

        }

        template<typename T>
    void DoublyLL<T>::DeleteLast()
        {
             struct dNode <T>*  temp=NULL;
            if(first==NULL)
            {
                return;
            }
            else if(first->next==NULL)
            {
                delete first;
                first=NULL;
            }
            else
            {
                temp=first;
                while(temp->next->next!=NULL)
                {
                    temp=temp->next;
                }
                delete temp->next;
                temp->next=NULL;
            }
            iCount--;

        }

        template<typename T>
    void DoublyLL<T>::DeleteAtPos(int iPos)
        {
            int iCnt=0;
             struct dNode <T>*  temp=NULL;
             struct dNode <T>*  target=NULL;
            if(iPos<1||iPos>iCount)
            {
                cout<<"Invalid Position";
                return;
            }
            if(iPos==1)
            {
                DeleteFirst();
            }
            else if(iPos==iCount)
            {
                DeleteLast();
            }
            else
            {
                temp=first;
                for(iCnt=1;iCnt<iPos-1;iCnt++)
                {
                    temp=temp->next;
                }
                target=temp->next;
                temp->next=target->next;
                target->next->prev=temp;
                delete target;

                iCount--;

            }
        }

        template<typename T>
    void DoublyLL<T>:: Display()
    {
        struct dNode <T>* temp=NULL;
        temp=first;
        while(temp!=NULL)
        {
            cout<<"| "<<temp->data<<" |"<<"->";
            temp=temp->next;
        }
        cout<<"NULL\n";
        
    }

    template<typename T>
    int DoublyLL<T>:: Count()
    {
        return iCount;
    }



// Code: Singly Circular Linked List (C++ OOP Implementation)


template<typename T>
class SinglyCL
{
    public:
         sqNode <T>* first;
         sqNode <T>* last;
        int iCount;

    SinglyCL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void InsertAtPos(T iNo,int iPos);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int iPos);
    void Display();
    int Count();
};
    

    template<typename T>
    SinglyCL<T>:: SinglyCL()
    {
        
        first=NULL;
        last=NULL;
        iCount=0;
    }

    template<typename T>
    void SinglyCL<T>::InsertFirst(T iNo)
    {
        sqNode<T> *newn=NULL;
        newn=new sqNode<T>;

        newn->data=iNo;
        newn->next=NULL;

        if((first==NULL) && (last==NULL))
        {
            first=newn; 
            last=newn;
        }
        else
        {
           newn->next=first;
           first=newn;

        }
        last->next=first;      
        iCount++;
        

    }

    template<typename T>
    void SinglyCL<T>:: InsertLast(T iNo)
    {
       sqNode <T>* newn=NULL;
        newn=new sqNode<T>;

        newn->data=iNo;
        newn->next=NULL;

        if((first==NULL) && (last==NULL))
        {
            first=newn;
            last=newn;
            last->next=first;
        }
        else
        {
            last->next=newn;
            last=newn;
        }
        last->next=first;
        iCount++;
        
    }

    template<typename T>
    void SinglyCL<T>:: InsertAtPos(T iNo,int iPos)
    {
         sqNode <T>* newn=NULL;
         sqNode <T>* temp=NULL;
         if(iPos<1 || iPos>iCount+1)
         {
            cout<<"Invalid Position";
            return;
         }
         if(iPos==1)
         {
            InsertFirst(iNo);
         }
         else if(iPos==iCount+1)
         {
            InsertLast(iNo);
         }
         else
         {
            newn=new sqNode<T>;
            newn->next=NULL;
            newn->data=iNo;

            temp=first;
            for(int iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->next=temp->next;
            temp->next=newn;
            iCount++;

         }
    }

    template<typename T>
    void SinglyCL<T>:: DeleteFirst()
    {
         sqNode<T> * target=NULL;
        if(first==NULL&&last==NULL)
        {
            return;
        }
        else if(first==last)
        {
            delete (first);
            first=NULL;
            last=NULL;
        }
        else
        {
            target=first;
            first=first->next;
            last->next=first;
            delete (target);
        }
        iCount--;

    }

    template<typename T>
    void SinglyCL<T>:: DeleteLast()
    {
         sqNode <T>* temp=NULL;
        if(first==NULL&&last==NULL)
        {
            return;
        }
        else if(first==last)
        {
            delete (first);
            first=NULL;
            last=NULL;
        }
        else
        {
            temp=first;
            while(temp->next!=last)
            {
                temp=temp->next;
            }
            temp->next=first;
            delete (last);
            last=temp;
        }
        iCount--;

    }

    template<typename T>
    void SinglyCL<T>::DeleteAtPos(int iPos)
    {
        
        struct sqNode<T> * temp=NULL;
        struct sqNode <T>* target=NULL;
         if(iPos<1 || iPos>iCount)
         {
            cout<<"Invalid Position";
            return;
         }
         if(iPos==1)
         {
            DeleteFirst();
         }
         else if(iPos==iCount)
         {
            DeleteLast();
         }
         else
        {
             temp=first;
             for(int iCnt=1;iCnt<iPos-1;iCnt++)
             {
                temp=temp->next;
             }
             target=temp->next;
             temp->next=target->next;
             delete (target);
             iCount--;
         }
    }

    template<typename T>
    void SinglyCL<T>:: Display()
    {
        if(first==NULL && last==NULL)
        {
            return;
        }
         sqNode <T>* temp=NULL;
        temp=first;
        do
        {
            cout<<"| "<<temp->data<<" |->";
            temp=temp->next;
        } while (temp!=last->next);
        cout<<"NULL"<<endl;
        
    }

    template<typename T>
    int SinglyCL<T>::Count()
    {
        return iCount; 
    }






// Code: Singly Linear Linked List (C++ OOP Implementation)

template<typename T>
class SinglyLL
{
    public:    
         sqNode <T>* first;
        int iCount;

    SinglyLL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void InsertAtPos(T iNo,int iPos);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int iPos);
    void Display();
    int Count();
};


    template<typename T>
    SinglyLL<T>::SinglyLL()
    {
        first=NULL;
        iCount=0;
    }

    template<typename T>
     void SinglyLL<T>  :: InsertFirst(T iNo)
    {
         sqNode<T> * newn=NULL;
        newn=new sqNode<T>;

        newn->data=iNo;
        newn->next=NULL;

        if(first==NULL)
        {
            first=newn;
        }

        else
        {
            newn->next=first;
            first=newn;
        }
        iCount++;
    }

    template<typename T>
    void SinglyLL<T>::InsertLast(T iNo)
    {
         sqNode <T>* temp=NULL;
         sqNode <T>* newn=NULL;
        newn=new sqNode<T>;

        newn->data=iNo;
        newn->next=NULL;

        if(first==NULL)
        {
            first=newn;
        }

        else
        {
            temp=first;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=newn;
        }
        iCount++;
    }

    template<typename T>
    void SinglyLL<T>::InsertAtPos(T iNo,int iPos)
    {
        if(iPos<1||iPos>iCount+1)
        {
            cout<<"Invalid Position";
            return;
        }
        
        if(iPos==1)
        {
            InsertFirst(iNo);
        }
        else if(iPos==iCount+1)
        {
            InsertLast(iNo);
        }
        else 
        {
            int iCnt=0;
             sqNode <T>* newn=NULL;
            newn=new sqNode<T>;

            newn->data=iNo;
            newn->next=NULL;

            sqNode<T> * temp=NULL;
            temp=first;

            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            newn->next=temp->next;
            temp->next=newn;

            iCount++;
        }
    }

    template<typename T>
    void SinglyLL<T>:: DeleteFirst()
    {
        sqNode<T> * temp=NULL;
        if(first==NULL)
        {
            return;
        }
        else if(first->next==NULL) 
        {
            delete first;
            first=NULL;
        }
        else
        {
            temp=first;
            first=first->next;
            delete temp;
        }
        iCount--;
    }
    
    template<typename T>
    void SinglyLL<T>::DeleteLast()
    {
        sqNode<T> * temp=NULL;
        if(first==NULL)
        {
            return;
        }
        else if(first->next==NULL)
        {
            delete(first);
            first=NULL;
        }
        else
        {
            temp=first;
            while(temp->next->next!=NULL)
            {
                temp=temp->next;
            }
            delete temp->next;
            temp->next=NULL;
        }
        iCount--;
    }
        
    template<typename T>
    void SinglyLL<T>:: DeleteAtPos(int iPos)
    {
        if(iPos<1||iPos>iCount)
        {
            cout<<"Invalid Position";
            return;
        }
        
        if(iPos==1)
        {
            DeleteFirst();
        }
        else if(iPos==iCount)
        {
            DeleteLast();
        }
        else 
        {
            int iCnt=0;
             sqNode <T>* target=NULL;

             sqNode<T> * temp=NULL;
            temp=first;

            for(iCnt=1;iCnt<iPos-1;iCnt++)
            {
                temp=temp->next;
            }
            target=temp->next;
            temp->next=target->next;
            delete(target);
            
            iCount--;
        }
    }

    template<typename T>
    void SinglyLL<T>::Display()
    {
         sqNode <T>* temp=NULL;
        temp=first;

        while(temp!=NULL)
        {
            cout<<"| "<<temp->data<<" | ->";
            temp=temp->next;
        }
        cout<<"NULL\n";
    }

    template<typename T>
    int SinglyLL<T>::Count()
    {
        return iCount;
    }




// Code: Generic Stack using Singly Linked List (C++ Template OOP Implementation)

///generic 


template<class T>
class Stack
{
    public:
        struct sqNode<T> *first;         
        int iCount;

    Stack();
    void Push(T iNo);
    T  Pop();
    void  Display();
    int Count();
};

template<class T>
Stack<T>::Stack()
{
    cout<<"Stack object get Created Successfully\n";
    first=NULL;
    iCount=0;
}

template<class T>
void Stack<T>:: Push(T iNo)
{
    struct sqNode<T>* newn=NULL;
    newn=new sqNode<T>;

    newn->next=NULL;
    newn->data=iNo;

    newn->next=first;
    first=newn;

    iCount++;
}

//DeleteFirst
template<class T>
T Stack <T> ::Pop()
{
    T iRet=T();
    struct sqNode<T> *target=NULL;

    if(first==NULL)
    {
        cout<<"Empty!\n";
        return T();

    }
    else
    {
        iRet=first->data;
        target=first;
        first=first->next;
        delete(target);

    } 
    iCount--;
    return iRet;
}

template<class T>
void Stack<T> :: Display()
{
    struct sqNode<T> * temp=first;

    while(temp!=NULL)
    {
        cout<<"| "<<temp->data<<" | ->";
        temp=temp->next;
    }
    cout<<"|____|"<<endl;


}

template<class T>
int Stack<T> :: Count()
{return iCount;}


// Code: Queue using Singly Linked List (C++ OOP Implementation)

template<typename T>
class Queue
{
    public:
        sqNode<T> *first;
        int iCount;

    Queue();
    void enqueue(T iNo);
    T dequeue();
    void  Display();
    int Count();
};

template<typename T>
Queue<T>::Queue()
{
    cout<<"Queue object get Created Successfully\n";
    first=NULL;
    iCount=0;
}

template<typename T>
//InsertLast
void Queue<T>:: enqueue(T iNo)
{
    sqNode<T> *temp=NULL;
    sqNode<T> * newn=NULL;
    newn=new sqNode<T>;

    newn->next=NULL;
    newn->data=iNo;

    if(first==NULL)
    {
        first=newn;
    }

    else
    {
        temp=first;

        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newn;
    }
    iCount++;
}

//DeleteFirst
template<typename T>
 T Queue<T> ::dequeue()
{
    T iRet=T();
     sqNode <T>*target=NULL;

    if(first==NULL)
    {
        cout<<"Queue is Empty";
        return T();

    }
    else
    {
        iRet=first->data;
        target=first;
        first=first->next;
        delete(target);
        iCount--;

    } 
    return iRet;
}

template<typename T>
void Queue<T> :: Display()
{
     sqNode <T>* temp=first;

    while(temp!=NULL)
    {
        cout<<"| "<<temp->data<<" | ->";
        temp=temp->next;
    }
    cout<<"|____|"<<endl;


}

template<typename T>
int Queue<T> :: Count()
{return iCount;}

#endif // GENERIC_DS_HPP
