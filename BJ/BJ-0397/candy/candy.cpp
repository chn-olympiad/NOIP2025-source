#include<bits/stdc++.h>
using namespace std;
const int N = 100010;
int n;
long long int m;
long long int a[N] ,b[N];
bool state = false;
bool flag = false;
struct Node
{
    long long int val, id, st;
    bool operator< (const Node &W) const
    {
        long long int cmp1, cmp2;
        if(st == 0) cmp1 = -b[id];
        else cmp1 = -a[id];
        if(W.st == 0) cmp2 = -b[W.id];
        else cmp2 = -a[W.id];
        long long int A = cmp1 + val;
        long long int B = cmp2 + W.val;
        if(m + max(A, B) < 0)
        {
            if(val != W.val) return val < W.val;
            return cmp1 < cmp2;
        }
        if(A != B) return A < B;
        if(val != W.val) return val < W.val;
        return cmp1 < cmp2;
    }
};
priority_queue<Node> heap;
vector<Node> tmp;
int main()
{
    freopen("candy.in", "r" ,stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) scanf("%lld%lld", &a[i], &b[i]);
    for(int i = 1; i <= n; i ++)
    {
        Node now;
        now.val = -a[i], now.id = i, now.st = 0;
        heap.push(now);
    }
    int cnt = 0;
    while(m)
    {
        auto t = heap.top();
        long long int cmp = 0;
        if(t.st == 0) cmp = -b[t.id];
        else cmp = -a[t.id];
        if((long long)t.val + cmp + m < 0) state = true;
        if(state == true && flag == false)
        {
            flag = true;
            //cout << "start fresh" << endl;
            while(!heap.empty())
            {
                tmp.push_back(heap.top());
                heap.pop();
            } 
            for(int i = 0; i < tmp.size();i ++) heap.push(tmp[i]);
        }
        //cout << m << endl;
        //cout << t.val << ' ' << t.id << endl;
        if(m + t.val < 0) break;    
        heap.pop();
        m += t.val;
        cnt ++ ;
        if(t.st == 0) heap.push({-b[t.id], t.id, 1});
        else heap.push({-a[t.id], t.id, 0});
        //cout << t.val << ' ' << cmp << endl;
    }
    cout << cnt << endl;
    return 0;
}