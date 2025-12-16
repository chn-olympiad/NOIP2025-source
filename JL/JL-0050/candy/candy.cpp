#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 100100;
int n, ans;
ll m;
struct candy
{
    int v1, v2, va;
    bool v;
    bool operator < (candy W) const
    {
        return v1 < W.v1;
    }
}c[N];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i ++){
        scanf("%d%d", &c[i].v1, &c[i].v2);
    }
    for(int i = 1; i <= n; i ++){
        c[i].va = c[i].v1 + c[i].v2;
    }

    priority_queue<int , vector<int>, greater<int> > heap;
    for(int i = 1; i <= n; i ++)
    {
        int a = c[i].va;
        heap.push(a);
    }
    while(1)
    {
        int minn = heap.top();
        if(m < minn)    break;
        else{
            m -= minn;
            ans += 2;
        }
    }
    int z = 0;
    int num = ans;
    while(1)
    {
        int m1 = m;
        int ans1 = num;
        for(int i = 0; i < z; i ++){
            ans1 -= 2;
            m1 += heap.top();
        }

        priority_queue<int , vector<int>, greater<int> > heapp;
        for(int i = 1; i <= n; i ++){
            int a = c[i].v1;
            heapp.push(a);
        }

        while(1){
            int a = heapp.top();
            if(m1 < a) break;
            else{
                m1 -= a;
                ans1 ++;
                heapp.pop();
            }
        }
        if(ans1 >= ans){
            ans = ans1;
        }
        else{
            break;
        }
        z ++;
    }

    cout << ans;
    return 0;
}
