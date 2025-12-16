#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100010;
struct node{
	int x,y;
}c[N];
int sum[N];
int ans;
int n,m;
int p[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
bool vis[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].x,&c[i].y);
		sum[i]=c[i].x+c[i].y;
	}
	sort(sum+1,sum+n+1);
	sort(c+1,c+n+1,cmp);
	int k=-1;
	for(int i=1;i<=n;i+=2){
		if(c[i].x+c[i+1].x<=sum[1]){
			k=i;
			p[i]=c[i].x+c[i+1].x;
		}
		else{
			break;
		}
	}
	for(int i=1;i<=k;i+=2){
		ans+=2;m-=p[i];
	}
	ans=ans+m/sum[1]*2;
	m=m%sum[1];
	if(m){
		bool flag=0;
		if(m+c[k+1].x>sum[1]&k!=-1){
			ans++;
			m=m+c[k+1].x-sum[1];
			flag=1;
		}
		if(k==-1){
			k=1;
		}else{
			if(flag)	k+=1;
			else	k+=2;
		}
		for(int i=k;i<=n;i++){
			if(c[i].x<=m){
				m-=c[i].x;
				ans++;
			}else{
				break;
			}
		}
	}
	cout<<ans<<'\n';
	return 0;
} 
