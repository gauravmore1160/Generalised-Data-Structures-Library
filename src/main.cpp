#include "GenericDS.hpp"
#include "BST.hpp"

int main()
{
    cout << "\n=========================================\n";
    cout << "   GENERALISED DATA STRUCTURES LIBRARY   \n";
    cout << "=========================================\n";

    // ---------------------------------------------------------
    // 1. DOUBLY CIRCULAR LINKED LIST (int)
    // ---------------------------------------------------------
    cout << "\n========== DOUBLY CIRCULAR LINKED LIST ==========\n";
    DoublyCL<int> dcl;

    dcl.InsertFirst(20);
    dcl.InsertFirst(10);
    dcl.InsertLast(30);
    dcl.InsertLast(40);
    dcl.InsertAtPos(25, 3);

    cout << "After Insertions: ";
    dcl.Display();
    cout << "Count: " << dcl.Count() << endl;

    dcl.DeleteFirst();
    dcl.DeleteLast();
    dcl.DeleteAtPos(2);

    cout << "After Deletions : ";
    dcl.Display();
    cout << "Count: " << dcl.Count() << endl;

    // ---------------------------------------------------------
    // 2. DOUBLY LINEAR LINKED LIST (int)
    // ---------------------------------------------------------
    cout << "\n========== DOUBLY LINEAR LINKED LIST ==========\n";
    DoublyLL<int> dll;

    dll.InsertFirst(20);
    dll.InsertFirst(10);
    dll.InsertLast(30);
    dll.InsertLast(40);
    dll.InsertAtPos(25, 3);

    cout << "After Insertions: ";
    dll.Display();
    cout << "Count: " << dll.Count() << endl;

    dll.DeleteFirst();
    dll.DeleteLast();
    dll.DeleteAtPos(2);

    cout << "After Deletions : ";
    dll.Display();
    cout << "Count: " << dll.Count() << endl;

    // ---------------------------------------------------------
    // 3. SINGLY CIRCULAR LINKED LIST (int)
    // ---------------------------------------------------------
    cout << "\n========== SINGLY CIRCULAR LINKED LIST ==========\n";
    SinglyCL<int> scl;

    scl.InsertFirst(20);
    scl.InsertFirst(10);
    scl.InsertLast(30);
    scl.InsertLast(40);
    scl.InsertAtPos(25, 3);

    cout << "After Insertions: ";
    scl.Display();
    cout << "Count: " << scl.Count() << endl;

    scl.DeleteFirst();
    scl.DeleteLast();
    scl.DeleteAtPos(2);

    cout << "After Deletions : ";
    scl.Display();
    cout << "Count: " << scl.Count() << endl;

    // ---------------------------------------------------------
    // 4. SINGLY LINEAR LINKED LIST (int)
    // ---------------------------------------------------------
    cout << "\n========== SINGLY LINEAR LINKED LIST ==========\n";
    SinglyLL<int> sll;

    sll.InsertFirst(20);
    sll.InsertFirst(10);
    sll.InsertLast(30);
    sll.InsertLast(40);
    sll.InsertAtPos(25, 3);

    cout << "After Insertions: ";
    sll.Display();
    cout << "Count: " << sll.Count() << endl;

    sll.DeleteFirst();
    sll.DeleteLast();
    sll.DeleteAtPos(2);

    cout << "After Deletions : ";
    sll.Display();
    cout << "Count: " << sll.Count() << endl;

    // ---------------------------------------------------------
    // 5. STACK - LIFO (int)
    // ---------------------------------------------------------
    cout << "\n========== STACK (LIFO) ==========\n";
    Stack<int> sobj;

    sobj.Push(10);
    sobj.Push(20);
    sobj.Push(30);

    cout << "Current Stack: ";
    sobj.Display();
    cout << "Count: " << sobj.Count() << endl;

    cout << "Popped: " << sobj.Pop() << endl;
    cout << "Popped: " << sobj.Pop() << endl;

    cout << "After Pops   : ";
    sobj.Display();
    cout << "Count: " << sobj.Count() << endl;

    // ---------------------------------------------------------
    // 6. QUEUE - FIFO (int)
    // ---------------------------------------------------------
    cout << "\n========== QUEUE (FIFO) ==========\n";
    Queue<int> qobj;

    qobj.enqueue(10);
    qobj.enqueue(20);
    qobj.enqueue(30);

    cout << "Current Queue: ";
    qobj.Display();
    cout << "Count: " << qobj.Count() << endl;

    cout << "Dequeued: " << qobj.dequeue() << endl;
    cout << "Dequeued: " << qobj.dequeue() << endl;

    cout << "After Dequeues: ";
    qobj.Display();
    cout << "Count: " << qobj.Count() << endl;

    // ---------------------------------------------------------
    // 7. BINARY SEARCH TREE (int)
    // ---------------------------------------------------------
    cout << "\n========== BINARY SEARCH TREE (int) ==========\n";
    BST<int> bobj;

    bobj.Insert(21);
    bobj.Insert(7);
    bobj.Insert(51);
    bobj.Insert(15);
    bobj.Insert(40);
    bobj.Insert(75);
    bobj.Insert(15); // Duplicate test

    cout << "\nInorder   : "; bobj.Inorder();   cout << endl;
    cout << "Preorder  : "; bobj.Preorder();  cout << endl;
    cout << "Postorder : "; bobj.PostOrder(); cout << endl;

    cout << "Search 15 : " << (bobj.Search(15) ? "Found" : "Not Found") << endl;
    cout << "Search 99 : " << (bobj.Search(99) ? "Found" : "Not Found") << endl;

    cout << "Total Nodes  : " << bobj.Count() << endl;
    cout << "Parent Nodes : " << bobj.ParentCount() << endl;
    cout << "Leaf Nodes   : " << bobj.ChildLeaf() << endl;

    // ---------------------------------------------------------
    // 8. GENERIC DATA TYPE TESTS (string & double)
    // ---------------------------------------------------------
    cout << "\n========== GENERIC DATA TYPE TESTS ==========\n";

    cout << "\n--- SinglyLL<string> ---\n";
    SinglyLL<string> strList;
    strList.InsertLast("Apple");
    strList.InsertLast("Banana");
    strList.InsertLast("Mango");
    strList.Display();
    cout << "Count: " << strList.Count() << endl;

    cout << "\n--- Stack<string> ---\n";
    Stack<string> strStack;
    strStack.Push("C++");
    strStack.Push("Templates");
    strStack.Push("OOP");
    strStack.Display();
    cout << "Popped: " << strStack.Pop() << endl;

    cout << "\n--- BST<double> ---\n";
    BST<double> dblTree;
    dblTree.Insert(15.5);
    dblTree.Insert(10.2);
    dblTree.Insert(20.8);
    cout << "Inorder: "; dblTree.Inorder(); cout << endl;
    cout << "Total Nodes: " << dblTree.Count() << endl;

    cout << "\n========== ALL TESTS COMPLETED ==========\n";

    return 0;
}