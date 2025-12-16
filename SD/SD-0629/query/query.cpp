#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pi pair<int,int>
#define N 50005
using namespace std;
int n,q,a[N],f[N],l,r,ql[N],qr[N];
int ans[3005][3005];
pi qwq[N*2];
int yhb[35][N];
ull lxy[N];
vector<pi>gzq[35];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i],f[i]=f[i-1]+a[i];
	if(n<=3000){
		for(int len=1;len<=n;++len){
			//cout<<len<<'\n';
			l=1,r=0;
			for(int i=1;i<=n;++i){
				if(i+len-1<=n){
					int s=f[i+len-1]-f[i-1];
					while(l<=r&&s>=qwq[r].first)--r;
					qwq[++r]={s,i};
				}
				while(l<=r&&qwq[l].second<=i-len)++l;
				ans[len][i]=qwq[l].first;
			}
			//for(int i=1;i<=n;++i)cout<<ans[len][i]<<" ";cout<<'\n';
		}
		cin>>q;
		while(q--){
			int l,r;cin>>l>>r;
			ull an=0;
			for(int i=1;i<=n;++i){
				int mx=-1e18;
				for(int j=l;j<=r;++j)mx=max(mx,ans[j][i]);
				an^=(ull)(mx)*i;
			}
			cout<<an<<'\n';
		}
		return 0;
	}
	else{
		cin>>q;int ff=1;
		for(int i=1;i<=q;++i)cin>>ql[i]>>qr[i],ff&=(ql[i]==qr[i]);
		if(ff){
			for(int c=1;c<=q;++c){
				ull an=0;
				l=1,r=0;int len=ql[c];
				for(int i=1;i<=n;++i){
					if(i+len-1<=n){
						int s=f[i+len-1]-f[i-1];
						while(l<=r&&s>=qwq[r].first)--r;
						qwq[++r]={s,i};
					}
					while(l<=r&&qwq[l].second<=i-len)++l;
					an^=(ull)(qwq[l].first)*i;
				}
				cout<<an<<'\n';
			}
		}
		else{
			for(int i=1;i<=q;++i)gzq[qr[i]].push_back({ql[i],i});
			for(int i=1;i<=32;++i){
				for(int j=1;j<=n;++j)yhb[i][j]=-1e18;
				l=1;r=0;int len=i;
				for(int j=1;j<=n;++j){
					if(j+len-1<=n){
						int s=f[j+len-1]-f[j-1];
						while(l<=r&&s>=qwq[r].first)--r;
						qwq[++r]={s,j};
					}
					while(l<=r&&qwq[l].second<=j-len)++l;
					for(int k=1;k<=i;++k)yhb[k][j]=max(yhb[k][j],qwq[l].first);
				}
				for(pi c:gzq[i]){
					for(int j=1;j<=n;++j){
						lxy[c.second]^=(ull)(yhb[c.first][j])*j;
					}
				}
			}
			for(int i=1;i<=q;++i)cout<<lxy[i]<<'\n';
		}	
	}
	return 0;
}
/*
用这双手 拨出残缺染了锈迹的弦音
都隐没于 淋漓的雨幕无声无息 
*/
