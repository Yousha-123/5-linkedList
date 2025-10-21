Node * getStarting(Node * head){
//     if(head == NULL){
//         return NULL ;
//     }

//     Node * intersection = isCircularlist(head) ;
//     Node * slow = head ;

//     while(slow != intersection){
//         slow = slow-> next ;
//         intersection = intersection -> next ;
//     }
// }

// void removeLoop(Node * head){
//     if(head == NULL){
//         return ;
//     }

//     Node * startofloop = getStartingNode(head) ;
//     Node * temp = startofloop ;

//     while(temp -> next != startofloop){
//         temp = temp -> next ;
//     }

//     temp->next = NULL ;
// }