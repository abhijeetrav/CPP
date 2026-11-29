#include <iostream>
#include <deque>
using namespace std;

int main()
{
    deque<int> dq;

    // Insert from front
    dq.push_front(20);
    dq.push_front(10);

    // Insert from rear
    dq.push_back(30);
    dq.push_back(40);

    // Display
    for (int x : dq)
    {
        cout << x << " ";
    }

    cout << endl;

    // Delete from front
    dq.pop_front();

    // Delete from rear
    dq.pop_back();

    // Front and rear
    cout << "Front: " << dq.front() << endl;
    cout << "Rear: " << dq.back() << endl;

    return 0;
}