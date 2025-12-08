#include "../lista_encadeada/dynamiclinkedlist.hpp"

namespace linkedlist
{
  LinkedList::LinkedList() 
  {
    first = nullptr;
    length = 0;
  }

  LinkedList::~LinkedList() 
  {
    LinkedElement *current = first;
    while(current != nullptr) {
      LinkedElement* next = current->nextElement;
      delete current;
      current = current = next;
    }

  }

  bool LinkedList::IsListVoid() {
    if(length > 0) {
      return false;
    } else {
      return true;
    }
  }

  void LinkedList::insertElement(LinkedElement value)
  {
    LinkedElement *node = new LinkedElement;
    node->number = value.number;
    node->nextElement = first;
    first = node;
    length++;
  }

  void LinkedList::printList() 
  {
    LinkedElement* current = first;
    while(current != nullptr) {
      std::cout << "["<< current->number << "] ";
      current = current->nextElement;
    }
    std::cout << std::endl;

  }




}

