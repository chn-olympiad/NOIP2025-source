#include<bits/stdc++.h>
#define IXcape cout<<endl;return 0
#define Venti cout<<"\nVenti\n";
#define int long long
#define pii pair<int,int> 
#define fi first
#define se second
#define mp(x,y) make_pair(x,y)
using namespace std;
const int V=100010;
int n,m,ans,minx=1e16,ad;
int x[V],y[V];
bool bl[V];
priority_queue<pii,vector<pii>,greater<pii>>q;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		q.push(mp(x[i],i));
		if(minx>x[i]+y[i]){
			minx=x[i]+y[i];
			ad=i;
		}
	}
	while(q.top().fi<=minx/2){
		int val=q.top().fi,id=q.top().se;
		q.pop();
		if(m<val) break;
		int numa=2*floor((double)m/minx);
		int numb=2*floor((double)(m-val)/minx)+1;
		if(q.top().fi>minx/2&&numa>numb){
			break;
		}
		ans++;
		m-=val;
		if(bl[id]==0){
			bl[id]=1;
			q.push(mp(y[id],id)); 
		}else{
			Venti;
			bl[id]=0;
			q.push(mp(x[id],id)); 
		}
	}
	int num=floor((double)m/minx);
	ans+=2*num;
	m-=minx*num;
	cout<<ans;
	IXcape;
}
/*
退役之战。
风带来故事的种子……
时间使之发芽。 
*/
