// #include<iostream>
// #include<vector>
// using namespace std;
// class Node{
//     public:
//     int data;
//     Node* next;

//     Node(int data1)
//     {
//         data=data1;
//         next=NULL;
//     }
// };

// int main()
// {
//     vector<int> v={1,2,3,4,5}; //1

//     Node *head= new Node(v[0]);//head-> 1->null
//     Node *temp=head;// temp-> 1->null

//    for(int i=1;i<v.size();i++)
//    {
//     temp->next=new Node(v[i]); //temp->next-> 2->null  //temp->next-> 3->null  //temp->next-> 4->null  //temp->next-> 5->null
//     temp=temp->next; //temp-> 2->null //temp-> 3->null  //temp-> 4->null  //temp-> 5->null

//    }

//    Node *current = head;

//    while (current != NULL)
//    {
//        cout << current->data << " ";
//        current = current->next;
//    }
// }

#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

Node *makeLL(vector<int> numsArr)
{
    // create first node & assign it's address to head
    Node *head = new Node(numsArr[0]);
    // temp will bw working for us it will connect all array
    Node *temp = head;

    for (int i = 1; i < numsArr.size(); i++)
    {
        temp->next = new Node(numsArr[i]); // it assign head next to next head
        temp = temp->next;                 // ab ye pointer khud aage badh rha hai taaki next wale ko track kr skee
    }
    return head;
}

void PrintLL(Node *head, Node *current)
{
    while (current != nullptr)
    {
        cout << current->data << endl;
        current = current->next;
    }
}
int main()
{
    vector<int> numsArr = {10, 20, 43, 90};

    Node *head = makeLL(numsArr);
    Node *current = head;

    PrintLL(head, current);
}