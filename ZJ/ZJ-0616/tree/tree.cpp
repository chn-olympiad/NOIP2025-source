#include<bits/stdc++.h>
using namespace std;const int N=5e5+5;int n,p[N];int main(){freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);int T;cin>>T;while(T--){cin>>n;for(int i=1;i<=n;i++)cin>>p[i];cout<<n*(n-1)/2<<'\n';}return 0;}
