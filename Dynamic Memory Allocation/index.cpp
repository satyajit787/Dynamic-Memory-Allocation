#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* next;

    Node(int data)
    {
       this-> data = data;
        next = NULL;
    }
};

class LinkedList
{
private:
    Node* head;

public:

    LinkedList()
    {
        head = NULL;
    }

    void insert_at_beginning(int data)
    {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
        cout << "Node inserted at beginning.\n";
    }

    void display()
    {
        if (head == NULL)
        {
            cout << "Linked List is empty.\n";
            return;
        }

        Node* temp = head;
        cout << "Linked List: ";
        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    void search(int key)
    {
        Node* temp = head;
        int position = 1;

        while (temp != NULL)
        {
            if (temp->data == key)
            {
                cout << "Element " << key << " found at position " << position << ".\n";
                return;
            }
            temp = temp->next;
            position++;
        }
        cout << "Element not found.\n";
    }

    void delete_node(int key)
    {
        if (head == NULL)
        {
            cout << "List is empty.\n";
            return;
        }

        if (head->data == key)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Node deleted successfully.\n";
            return;
        }

        Node* current = head->next;
        Node* prev = head;

        while (current != NULL && current->data != key)
        {
            prev = current;
            current = current->next;
        }

        if (current == NULL)
        {
            cout << "Element not found.\n";
            return;
        }

        prev->next = current->next;
        delete current;
        cout << "Node deleted successfully.\n";
    }

    void reverse()
    {
        Node* prev = NULL;
        Node* current = head;
        Node* nextNode = NULL;

        while (current != NULL)
        {
            nextNode = current->next;
            current->next = prev;
            prev = current;
            current = nextNode;
        }

        head = prev;
        cout << "Linked List reversed successfully.\n";
    }
};

int main()
{
    LinkedList list;
    int choice, value;

    do
    {
        cout << "\n--- Linked List CRUD Menu ---\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Display List\n";
        cout << "3. Search Element\n";
        cout << "4. Delete Element\n";
        cout << "5. Reverse List\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            list.insert_at_beginning(value);
            break;

        case 2:
            list.display();
            break;

        case 3:
            cout << "Enter value to search: ";
            cin >> value;
            list.search(value);
            break;

        case 4:
            cout << "Enter value to delete: ";
            cin >> value;
            list.delete_node(value);
            break;

        case 5:
            list.reverse();
            break;

        case 6:
            cout << "Program exited.\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 6);

    return 0;
}
