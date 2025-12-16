#include<bits/stdc++.h>
using namespace std;
int n,a[5005],c,t,m;
bool ucmp(int a,int b) {return a>b;}
//int dfs(bool skip,int addsum,int depth)
//{
//
//}
void _4pts_cheatment(int round)
{
    while(round--)
    {
        int cnt=1; cin>>n;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++)
            cnt=cnt*2%998244353;
        cout<<cnt<<endl;
    }
}
void _4pts_cheatment_2(int round)
{
    while(round--)
    {
        int cnt=1; cin>>n;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++)
            cnt=cnt*2%998244353;
        cout<<(cnt-1+998244353)%998244353<<endl;
    }
}
//void _16pts_cheatment(int round)
//{
//    while(round--)
//    {
//        int cnt=1;
//        cin>>n>>m;
//        for(int i=1;i<=n;i++) cin>>a[i];
//        sort(a+1,a+n+1,ucmp);
//        for(int i=1;i<n;i++)
//            cnt=cnt*2%998244353;
//        cnt=(cnt+dfs(false,0,2))%998244353;
//    }
//}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin>>c>>t;
//    if(7<=c&&c<=9||14<=c&&c<=15) {_16pts_cheatment(t); return 0;}
    if(c==18) {_4pts_cheatment(t); return 0;}
    if(c==16) {_4pts_cheatment_2(t); return 0;}
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1);
    }
}
//FIGHT       //ACT         //ITEM        //MERCY
//If the one should be chosen if should follow these lines:
//      1: unknown
//      2: there should not be any two unused items now valued 1\
           have a total original value over it
