#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int,int> PII;
const int N=1e5+5,INF=2e9+7;
int n;bool sta[N];
LL ans,m;int x[N],y[N],sum[N],mn=INF;
vector<int>p;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		sum[i]=x[i]+y[i];
		mn=min(mn,sum[i]);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n&&2*x[i]<=mn&&m;i++){
		if(2*x[i]==mn&&m%mn==0)break;
		ans++,m-=x[i];p.emplace_back(i);
	}
	LL ans2=ans;
	ans+=m/mn*2;
	if(m%mn>0){
		bool tf=0;
		for(int v:p)
			if(x[v]>=(mn-m%mn)){tf=1;m+=x[v];ans2--;break;}
		if(!tf)ans2=ans;
		else ans2+=m/mn*2;
	}
	else ans2=ans;
	cout<<max(ans,ans2)<<'\n';
	return 0;
}
