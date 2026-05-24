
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


void countList(Node* current,int count)
{
while(current!=nullptr)
{
   count++;
   current=current->next; 
}
cout<<"count: "<<count;
}


void PrintLL( Node *current)
{
    while (current != nullptr)
    {
        cout << current->data << endl;
        current = current->next;
    }
}

Node* InsertAtBeginning(Node* head,int num)
{
 Node* temp= new Node(num);
 temp->next=head;
 head=temp;
 return head;
}

int main()
{
    vector<int> numsArr = {10, 20, 43, 90};
    int count=0;
    Node *head = makeLL(numsArr);
    Node *current = head;
    current=InsertAtBeginning(head,33);
    PrintLL( current);

}