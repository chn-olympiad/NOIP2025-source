#include<bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
const int MAXN=1e5+10;
using namespace std;
int N,M;
int lft;
int x[MAXN],y[MAXN];
int x_s[MAXN],pre[MAXN];
int minxy=INF;
int ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	cin>>N>>M;
	for(int i=1;i<=N;++i){
		cin>>x[i]>>y[i];
		x_s[i]=x[i];
		// minx=min(minx,x[i]);
		minxy=min(minxy,x[i]+y[i]);
	}
	sort(x_s+1,x_s+N+1);
	for(int i=1;i<=N;++i){
		pre[i]=pre[i-1]+x_s[i];
	}
	ans=M/minxy,lft=M-minxy*ans;
	ans<<=1;
	bool flag=0;
	for(int i=1;i<=N;++i){
		if(flag){
			flag=0;
			continue;
		}
		if(x_s[i]>lft){
			if(i>=N||x_s[i]+x_s[i+1]>minxy)break;
			else{
				lft+=minxy-(x_s[i]+x_s[i+1]);
				flag=1;
			}
		}
		else{
			ans+=1;
			lft-=x_s[i];
		}
	}
	cout<<ans<<'\n';
	return 0;	
}
