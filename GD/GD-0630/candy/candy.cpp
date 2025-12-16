#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e5+5;
ll n,m,ans,mid;
struct type{
	ll a,b,flag;
}e[maxn];
ll tot[maxn],used;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&e[i].a,&e[i].b);
		tot[i]=e[i].a+e[i].b;
	}
	sort(tot+1,tot+1+n);
	mid=tot[1]/2;
	for(int i=1;i<=n;i++){
		if(e[i].a<=mid&&used+e[i].a<=m){
			e[i].flag=1;
			ans++;
			used+=e[i].a;
		}
	}
	ll have=m-used;
	ll num=have/tot[1];
	ans+=num*2;
	used+=num*tot[1];
	for(int i=1;i<=n;i++){
		if(e[i].flag){
			if(m-used+e[i].a>=tot[1]){
				cout<<++ans;
				return 0;
			}
		}
		else{
			if(m-used>=e[i].a){
				cout<<++ans;
				return 0;
			}
		}
	}
	cout<<ans;
	return 0;
}
