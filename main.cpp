#include <iostream>

using namespace std;

class Node {
    public:
        int data;
        Node* next;

        Node(int val){
            data = val;
            next = nullptr;
        }
};

void traverseList(Node* head) {
    while(head != nullptr) {
        cout << head->data << endl;
        head = head -> next;
    }
    cout << endl;
}

int listLength(Node* head) {
    int count = 0;
    Node* curr = head;
    while(curr!=nullptr) {
        count++;
        curr = curr->next;
    }
    return count;
}


int main() {
    cout << "Heya, bitch" << endl;

    Node* head = new Node(10);
    head ->next = new Node(20);
    head -> next -> next = new Node(30);
    head -> next -> next -> next = new Node(40);

    traverseList(head);
    cout << listLength(head) << endl;


    return 0;
}


