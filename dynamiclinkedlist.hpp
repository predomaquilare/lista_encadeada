#pragma once
#include <iostream>
#include <cstddef>


namespace linkedlist
{

struct LinkedElement{
  int number;
  LinkedElement *nextElement;
};


  class LinkedList 
  {
    public:
      LinkedList();
      ~LinkedList();
      LinkedElement getElement(int index);
      int getListLength();
      bool IsListVoid();
       

      void setElement(int index);
      void insertElement(LinkedElement value);
      void insertElement(LinkedElement value, int index);
      void deleteElement(int index);
      void printList();
    private:

      LinkedElement *first;
      int length;

  };

}
