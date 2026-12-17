#include <iostream>
#include <iomanip>
using namespace std;
#define SIZE 10
class Queue
{
    int queue[SIZE];
    //int queue[SIZE]={0};->type 1st
    int front;
    int rear;

  public:
    Queue() //Queue():queue{0} ->type 2nd
    {
        front = -1;
        rear = -1;
        for (int i = 0; i < SIZE; i++) //type 3rd to initialise array
        {
            queue[i] = 0;
        }
    }
    bool isEmpty() //1.operation
    {
        return (rear == -1 && front == -1);
    }
    bool isFull() //2.operation
    {
        return (rear == SIZE - 1);
    }
    void enqueue(int val) //3.operation
    {
        if (isFull())
        {
            cout << "queue is full" << endl;
            return;
        }
        else if (isEmpty())
        {
            rear = 0;
            front = 0;
        }
        else
        {
            rear++;
        }
        queue[rear] = val;
    }
    int dequeue() //4.operation
    {
        int x = 0;
        if (isEmpty())
        {
            cout << "queue is empty" << endl;
            return 0;
        }
        else if (front == rear)
        {
            x = queue[front];
            queue[front] = 0;
            front = -1;
            rear = -1;
            return x;
        }
        else
        {
            x = queue[front];
            queue[front] = 0;
            front++;
            return x;
        }
    }
    int count() //5.operation
    {
        if (isEmpty())
            return 0;
        else
            return (rear - front + 1);
    }
    void display()
    {
        cout << "values present in queue are:-" << endl;
        cout << "    "
             << "---+---+---+---+---+---+---+---+---+---" << endl;
        cout << "    ";
        for (int i = 0; i < SIZE; i++)
        {
            cout << (left) << setw(3) << queue[i];
            if (i != SIZE - 1)
            {
                cout << "|";
            }
        }
        cout << endl;
        cout << "    "
             << "---+---+---+---+---+---+---+---+---+---" << endl;
    }
};
int main()
{
    Queue q;
    int value, option;
    cout << "what operation do you want to perform?" << endl;
    //all operations to perform are as follow
    cout << "1.Enqueue()" << endl;
    cout << "2.Dequeue()" << endl;
    cout << "3.isEmpty()" << endl;
    cout << "4.isFull()" << endl;
    cout << "5.count()" << endl;
    cout << "6.display()" << endl;
    cout << "7.clear screen" << endl
         << endl;
    //user input to perform operation
    do
    {
        cout << "select operation number to perform operations.enter 0 to exit :";
        cin >> option;
        switch (option)
        {
        case 0:
            break;
        case 1:
            cout << "Enqueue operation:-\n Enter an item to enqueue in the queue:";
            cin >> value;
            q.enqueue(value);
            break;
        case 2:
            cout << "Dequeue operation:-\n Dequeued value:" << q.dequeue() << endl;
            break;
        case 3:
            if (q.isEmpty())
                cout << "queue is empty." << endl;
            else
                cout << "queue is not empty." << endl;
            break;
        case 4:
            if (q.isFull())
                cout << "queue is Full." << endl;
            else
                cout << "queue is not Full." << endl;
            break;
        case 5:
            cout << "Count operation:-\n current length of queue is:" << q.count() << endl;
            break;
        case 6:
            cout << "Display function is called:-" << endl;
            q.display();
            break;
        case 7:
            for (int i = 0; i < 20; i++)
            {
                cout << "\n"
                     << endl;
            }
            cout << "1.Enqueue()\n2.Dequeue()\n3.isEmpty()\n4.isFull()\n5.count()\n6.display()\n7.clear screen\n"
                 << endl;
            break;
        default:
            cout << "Enter valid option number !!!" << endl;
            break;
        }
    } while (option != 0);
    return 0;
}