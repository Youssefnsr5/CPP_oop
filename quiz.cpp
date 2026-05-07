#include <iostream>
using namespace std;

struct Node 
{
    int value;
    int *next;

};

class linkedList
{
    private:
         Node *head = NULL;
         Node *tail = NULL;
        int length = 0;
    public:
        void insertFront(int val)
        {
            Node *newNode = new Node;
            newNode->value = val;
            if(length==0)
            {
                head = tail = newNode;
                newNode->next = NULL;
            }
            else
            {
                newNode->next = head;
                head = newNode;
            }
            length++;
        }



        void deleteFirst()
		{
			if (length == 0)
			{
				cout << "List is Empty!" << endl;
				return;
			}
			else if (length == 1)
			{
				delete head;
				head = tail = NULL;
				length--;
			}
			else
			{
				Node *current = head;
				head = head->next;// يجعل الرأس يشير إلى العقدة الثانية
				delete current;
				length--;
			}
        }


        
        void printList()
        {
            if (head == NULL)
            {
                cout << "List is Empty!" << endl;
                return;
            }
            Node *current = head;

            while (current != NULL)
            { 
                cout << current->value << " ";
                current = current->next;
            }
            cout << endl;
        }  
        
        

        void destroyList()
		{
			while (length > 0)
			{
				deleteFirst();
			}
		}
		~linkedList()
		{
			destroyList();
		}

    



};


int main()
{

    linkedList l1;
    l1.insertFront(10); // List: 10
    l1.insertFront(20); // List: 20 -> 10
    cout << "Current List: ";
    l1.printList(); // Output: 20 10




    return 0;
}







