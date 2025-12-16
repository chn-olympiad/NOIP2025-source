#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int x,y;
	double z;
}b[5005];
int n,m,idd,T,a[5005],ans,mo=998244353;
bool fl[5005],ql[5005];
bool cmp(node x,node y){
	if(x.z!=y.z)	return x.z>y.z;
	return x.x>y.x;
}
void tx(){
	for(int i=1;i<=n;i++){
		b[i].x=a[i];
		b[i].y=(fl[i]?2:1);
		b[i].z=a[i]/(fl[i]?2.0:1.0);
	}
	sort(b+1,b+n+1,cmp);
	int s=0,sum=0,id;
	fill(ql+1,ql+n+1,0);
	for(int i=1;i<=n;i++)
		if(s+b[i].y<=m){
			s+=b[i].y;
			sum+=b[i].x;
			id=i;
			ql[i]=1;
		}
	if(s<m){
		for(int i=1;i<=n;i++)
			if(!ql[i]){
				if(s-b[id].x+b[i].x<=s)	ans=(ans+1)%mo;
				return;
			}
	}
	ans=(ans+1)%mo;
}
void dfs(int x){
	if(x>n){
		tx();
		return;
	}
	dfs(x+1);
	fl[x]=1;
	dfs(x+1);
	fl[x]=0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>idd>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)	cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
