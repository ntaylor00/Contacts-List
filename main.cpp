#include <iostream>
using namespace std;

#include "ContactNode.h"

int main() {

  string userInputName;
  string userInputPhone;
  //ContactNode* headNode = nullptr;
  ContactNode* contact1 = nullptr;
  ContactNode* contact2 = nullptr;
  ContactNode* contact3 = nullptr;
  ContactNode* currNode = nullptr;

  //headNode = new ContactNode("none", "none");

  cout << "Person 1" <<  endl;
  cout << "Enter name:" << endl;
  getline(cin, userInputName);
  
  cout << "Enter phone number:" << endl;
  getline(cin, userInputPhone);
  
  cout << "You entered: " << userInputName << ", " << userInputPhone << endl << endl;

  contact1 = new ContactNode(userInputName, userInputPhone);
  //headNode->InsertAfter(contact1);

  
  cout << "Person 2" <<  endl;
  cout << "Enter name:" << endl;
  getline(cin, userInputName);
  
  cout << "Enter phone number:" << endl;
  getline(cin, userInputPhone);
  
  cout << "You entered: " << userInputName << ", " << userInputPhone << endl << endl;

  contact2 = new ContactNode(userInputName, userInputPhone);
  contact1->InsertAfter(contact2);

  
  cout << "Person 3" <<  endl;
  cout << "Enter name:" << endl;
  getline(cin, userInputName);
  
  cout << "Enter phone number:" << endl;
  getline(cin, userInputPhone);
  
  cout << "You entered: " << userInputName << ", " << userInputPhone << endl << endl;

  contact3 = new ContactNode(userInputName, userInputPhone);
  contact2->InsertAfter(contact3);
  
  cout << "CONTACT LIST" << endl;

  currNode = contact1;
  while (currNode != nullptr) {
    currNode->PrintContactNode();
    currNode = currNode->GetNext();
  }
  
   return 0;
}
