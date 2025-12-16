#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll _=5e5+5;
ll ID,N,n,m,x,y,t,s,a[_],i,j;vector<ll>A,B;
ll p(ll x,ll t){
	ll i;
	for(i=0;i<n&&~t;i++)t-=((x>>i)&1);
	return i-1;
}
void P(){
	cin>>n>>m;s=(1<<n);
	for(i=0;i<n;i++)cin>>a[i];
	sort(a,a+n);
	for(i=0;i<(1<<n);i++){
		A.clear();B.clear();
		for(j=0;j<n;j++)(((i>>j)&1)?A:B).emplace_back(a[j]);
		for(t=m,x=A.size(),y=B.size();t&&x&&y;){
			if(B[y-1]>=A[x-1]*2&&t>1)t-=2,y--;
			else t-=1,x--;
		}
		while(t&&x)t--,x--;
		while(t>1&&y)t-=2,y--;
		if(t==0&&A.size()-x>1&&y>0&&A[x]+A[x+1]<B[y-1]&&B[y-1]<A[x+1]*2){
			s--;
cout<<"#0  "<<x<<' '<<y<<"  ";for(ll q:A)cout<<q<<' ';cout<<"  ";for(ll q:B)cout<<q<<' ';cout<<'\n';
		}
		if(t==1&&A.size()-x>0&&y>0&&A[x]<B[y-1]){
			s--;
cout<<"#1  "<<x<<' '<<y<<"  "<<p(i,x)<<' '<<p((1<<n)-1-i,y-1)<<"  ";for(ll q:A)cout<<q<<' ';cout<<"  ";for(ll q:B)cout<<q<<' ';cout<<'\n';
		}
// cout<<s<<"  "<<x<<' '<<y<<"  ";for(ll q:A)cout<<q<<' ';cout<<"  ";for(ll q:B)cout<<q<<' ';cout<<'\n';
	}
	cout<<s<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.ans","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>ID>>N;while(N--)P();
}