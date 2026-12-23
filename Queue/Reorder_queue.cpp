#include <iostream>
#include <queue>
#include <deque>
#include <stack>
using namespace std;

class solution
{
public:
    void reorder_queue(queue<int> &q)
    {
        int n = q.size();
        deque<int> dq;

        // Store first half
        for (int i = 0; i < n / 2; i++)
        {
            dq.push_back(q.front());
            q.pop();
        }

        // Now q contains the second half
        queue<int> ans;

        while (!dq.empty() && !q.empty())
        {
            ans.push(dq.front());
            dq.pop_front();

            ans.push(q.front());
            q.pop();
        }

        // Move remaining elements
        while (!dq.empty())
        {
            ans.push(dq.front());
            dq.pop_front();
        }

        while (!q.empty())
        {
            ans.push(q.front());
            q.pop();
        }

        q = ans;
    }
};

int main()
{
    queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);
    q.push(8);

    solution s;
    s.reorder_queue(q);

    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }
}