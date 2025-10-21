#include<iostream>
using namespace std ;

class Node{
    public :
    int data ;
    Node * next ;

    Node(int data){
        this -> data = data ;
        this -> next = NULL ;
    }
} ;

void print(Node * &head){
    Node * temp = head ;

    while(temp !=NULL){
        cout << temp-> data << "  " ;
        temp = temp-> next ;
    }
    cout << endl ;
}

int count(Node * & head){
    Node * temp = head ;
    int count = 0 ;

    while(temp != NULL){
        count++ ;
        temp = temp -> next ;
    }
    return count ;
}
void insertion(Node * &head , int data){
    Node * temp = head ;
    Node * n1 = new Node(data) ;

    while(temp->next!=NULL){
        temp = temp-> next ;
    }
    temp -> next = n1 ;
    n1 -> next = NULL ;
}

void middle(Node * & head , int middle){
    Node * temp = head ;
    int st = 0 ;

    while(st!=middle){
        st++ ;
        temp = temp->next ;
    }

    cout << temp->data << endl ;
}

void middle_element(Node * & head){
    Node * temp1 = head ;
    Node * temp2 = head ;

    while(temp2 != NULL || temp2->next != NULL){
        temp1 = temp1 -> next ;
        temp2 = temp2 -> next -> next ;
    }
    cout << "hvhjhjbjh";
    cout << " middle_element -->"<< temp1 -> data << endl ;
}

int main(){
    Node * node1 = new Node(10) ;
    Node * head = node1 ;
    print(head) ;

    insertion(head , 20) ;
    print(head) ;

    insertion(head , 30) ;
    print(head) ;
    
    insertion(head , 40) ;
    print(head) ;
    
    insertion(head , 50) ;
    print(head) ;

    // insertion(head , 60) ;
    // print(head) ;

    // int mid = count(head)/2 ;

    // middle(head , mid) ;

    middle_element(head) ;

    return 0 ;
}