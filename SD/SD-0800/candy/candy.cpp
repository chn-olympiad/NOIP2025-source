#include<bits/stdc++.h>
#define endl '\n'
typedef long long ll;
using namespace std;
const int N=1e6+10,MOD=1e9+7;
struct Node{
	int x,y,z;
}a[N];
int n,m,cnt[N],now[N],ans,min1=1e9,min2=1e9,f[N];
bool ff[N];
void dfs(int m,int cnt1){
	ans=max(ans,cnt1);
	if(m<min1&&m<min2) return;
	if(now[m]>=cnt1) return;
	now[m]=cnt1;
	for(int i=1;i<=n;i++){
		if(cnt[i]%2==0&&m>=a[i].x){
			cnt[i]++;
			dfs(m-a[i].x,cnt1+1);
			cnt[i]--;
		}else if(cnt[i]%2==1&&m>=a[i].y){
			cnt[i]++;
			dfs(m-a[i].y,cnt1+1);
			cnt[i]--;
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flag=1;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		if(a[i].x!=a[i].y) flag=0;
		min1=min(min1,a[i].x);
		min2=min(min2,a[i].y);
	}
	if(flag){
		if(m%min1==0){
			cout<<m/min1;
		}else{
			for(int i=1;i<=n;i++){
				for(int j=a[i].x;j<=m;j++){
					f[j]=max(f[j],f[j-a[i].x]+1);
				}
			}
			for(int i=1;i<=m;i++) ans=max(ans,f[i]);
			cout<<ans;
		}
	}else if(n<=1000){
		now[m]=-1;
		dfs(m,0);
		cout<<ans;
	}
	return 0;
}

