#include <iostream>
using namespace std;

#include "ContactNode.h"

ContactNode::ContactNode(string contactName, string contactPhoneNum){
  this->contactName = contactName;
  this->contactPhoneNum = contactPhoneNum;
}

void ContactNode::InsertAfter(ContactNode* nodeLoc){
  ContactNode* tempNode = nullptr;

  tempNode = this->nextNodePtr; // remember next
  this->nextNodePtr = nodeLoc; // this -- node -- ?
  nodeLoc->nextNodePtr = tempNode; // this -- node -- next
}

string ContactNode::GetName() const{
  return contactName;
}

string ContactNode::GetPhoneNumber() const {
  return contactPhoneNum;
}

ContactNode* ContactNode::GetNext() const{
  return this->nextNodePtr;
}

void ContactNode::PrintContactNode() {
  cout << "Name: " << this->contactName << endl;
  cout << "Phone number: " << this->contactPhoneNum << endl << endl;
}
