
#include <iostream>
using namespace std;

struct node {
    int info;
    node *next;
};

node *head = NULL;

int isListEmpty()
{
    if (head == NULL)
        return 1;
    else
        return 0;
}

void listDisplay()
{
    node *temp;
    temp = head;

    while (temp != NULL)
    {
        cout << temp->info << endl;
        temp = temp->next;
    }
}

void insertNode()
{
    node *newnode, *temp;
    int pos, choice, x, count;

    newnode = new node;

    cout << "Enter the node data: ";
    cin >> x;

    newnode->info = x;
    newnode->next = NULL;

    if (isListEmpty())
    {
        head = newnode;
    }
    else
    {
        cout << "Enter the choice to insert (1 for beginning, 2 for position): ";
        cin >> choice;

        if (choice == 1)
        {
            newnode->next = head;
            head = newnode;
        }
        else
        {
            cout << "Enter the position: ";
            cin >> pos;

            count = 1;
            temp = head;

            while (count < pos - 1 && temp->next != NULL)
            {
                temp = temp->next;
                count++;
            }

            newnode->next = temp->next;
            temp->next = newnode;
        }
    }
}

void listDelete()
{
    int choice, c;
    node *cur, *prev;

    cur = head;
    prev = NULL;

    cout << "Enter the position you want to delete: ";
    cin >> choice;

    if (head == NULL)
    {
        cout << "List is empty!" << endl;
        return;
    }

    if (choice == 1)
    {
        head = head->next;
        delete cur;
    }
    else
    {
        c = 1;

        while (c < choice && cur->next != NULL)
        {
            prev = cur;
            cur = cur->next;
            c++;
        }

        if (c == choice)
        {
            prev->next = cur->next;
            delete cur;
        }
        else
        {
            cout << "Invalid position!" << endl;
        }
    }
}

int main()
{
    for (int i = 1; i < 6; i++)
    {
        insertNode();
        listDisplay();
    }

    for (int i = 1; i < 8; i++)
    {
        listDelete();
        listDisplay();
    }

    return 0;
}
