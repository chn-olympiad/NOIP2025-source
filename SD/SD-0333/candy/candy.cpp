#include<bits/stdc++.h>
typedef long long int ll;
using namespace std;
const int maxn=1e5+10;
ll n,m,a[maxn],x[maxn],y[maxn],k=LLONG_MAX,pos,sum,e;
bool vis[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++)a[i]=x[i]+y[i];
	for(int i=1;i<=n;i++)
		if(a[i]<k)k=a[i],pos=i;
	for(int i=1;i<=n;i++){
		if(i==pos)continue;
		if(x[i]*2<=k)m-=x[i],sum++,vis[i]=1;
	}
	sum+=(m/k)*2;
	e=m%k;
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			if(x[i]<=e){
				sum++;
				break;
			}
		}else{
			if(y[i]<=e){
				sum++;
				break;
			}
		}
	}
	cout<<sum<<"\n";
	return 0;
}
/*
3 15
1 7
2 3
3 1

*/
