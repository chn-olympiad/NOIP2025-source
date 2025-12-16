#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll _=5e5+5;
ll N,n,s,t,a[_],b[_],i;
void P(){
	cin>>n>>i;s=t=0;
	for(i=0;i<=n;i++)b[i]=1;
	for(i=2;i<=n;i++)cin>>a[i],b[a[i]]+=1;
	for(i=2;i<=n;i++)if(a[i]==1)if(b[i]==1)s++;else s+=b[i]+1,t=max(t,b[i]+1);
	cout<<s+t<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>N;while(N--)P();
}