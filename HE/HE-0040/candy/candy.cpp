#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e5+10;
int n,m;
struct jtr{
	int v[2],sum;
}c[inf];
bool vis[inf];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].v[0]>>c[i].v[1];
		c[i].sum=c[i].v[0]+c[i].v[1];
	}
	sort(c+1,c+1+n,[](jtr a,jtr b){return a.sum<b.sum;});
	jtr k=c[1];
	if(m<k.sum){
		int cnt=0;
		sort(c+1,c+1+n,[](jtr a,jtr b){return a.v[0]<b.v[0];});
		for(int i=1;i<=n;i++){
			if(m>=c[i].v[0]){
				m-=c[i].v[0];
				cnt++;
			}
			else break;
		}
		cout<<cnt<<'\n';
		exit(0);
	}
	int cnt=m/k.sum*2;
	m%=k.sum;
	int res=cnt;
	int cntk=cnt>>1;
	// cerr<<cnt<<' '<<m<<'\n';
	sort(c+1,c+1+n,[](jtr a,jtr b){return a.v[0]<b.v[0];});
	for(int i=1;i<=n;i++){
		if(m>=c[i].v[0]){
			m-=c[i].v[0];
			cnt++;
			res=max(res,cnt);
		}
		else{
			if(!cntk) break;
			m+=k.sum;
			m-=c[i].v[0];
			cnt--;
			if(!m) break;
		}
	}
	cout<<res<<'\n';
}