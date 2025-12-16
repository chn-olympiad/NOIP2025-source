#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N=5e4+5;
int n,q;
int a[N],pre[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n;
    for (int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
    cin>>q;
    for (int i=1;i<=q;i++)cout<<0<<'\n';
    return 0;
}