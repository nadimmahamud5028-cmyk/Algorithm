#include<bits/stdc++.h>
using namespace std;
int main()
{
    priority_queue<int,vector<int>,greater<int>>pq;
    pq.push(10);
    pq.push(20);
    pq.push(5);
    cout << pq.top()<< '\n';
    pq.pop();
    pq.push(100);
    cout << pq.top()<< '\n';
    pq.pop();
    return 0;
}