#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct node
{
    ll x, y, i;
};
bool cmp1(node x, node y)
{
    return x.x + x.y < y.x + y.y;
}
bool cmp2(node x, node y)
{
    return x.x < y.x;
}
const int N = 1e5 + 10;
node a[N], b[N];
int main()
{

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    int n;
    cin >> n;
    ll m;
    cin >> m;
    for (int i = 1; i <= n; i++)
    {
        ll x, y;
        cin >> x >> y;
        a[i] = b[i] = {x, y, i};
    }
    sort(a + 1, a + n + 1, cmp1);
    sort(b + 1, b + n + 1, cmp2);
    ll ans = 0;
    ll sumx = a[1].x + a[1].y;
    ll anss=0;
    int cur = 1;
    while (cur<=n)
    {
        anss=max(anss,ans+2*(m/sumx));
        m-=b[cur].x;
        cur++;
        ans++;
        if(m<0)break;
    }
    cout << anss << endl;
}

/*
freopen("candy7.in",r,stdin);
feropen
bits\stdc++.h
noipnoipnoipnoip
 try zhapian
 luogu uid == 551071
!noip@Nov29,2025:dream

0834:   SDUT have full vscode with "c/c++" extensions. orz.
0836:   t1 every candy he will buy 2k+b (b /in [0,1])
0841:   greedy. if a_x+b_x = /max a_i+b_i k!=0 else k=0
0851:   t1 debugging...
0854:   b[i].x>=m hahaha
0854:   candy7 wa
0857:   greedy is wrong `100000 200 1 100 1 100 1 100 ...`
0859:   2 decision
        1: 2*a[1] cst=a[1].x+a[1].y
        2: a[x]+a[x+1] cst=a[x].x+a[x+1].x
        x<=n O(n)
0938:   wtf 1.3kb code wrong 4 line ac?
0939:   t1 ac?
0945:   noip2025==noip2022 but yellow t1? 
0948:   why i spend 1h in t1?
0949:   is t[2,3,4] solvable?
1019:   maybe i fount how to construct t3
1024    i find t3 2^n?
1030:   2^n meiju dian i shi fou dui da an you gong xian
1036:   t2 or t3?
1027:   why t2 w \in [0,1]?
1102:   write t2 
1140:   t2 28 pts?
1220:   100+28+24+0
1230: can i get more pts? no?
1238:   goodbye 1=
        goodbye oi
1240:   t3 bf 15pts?
1250:   my sol of t4 is wrong
*/
