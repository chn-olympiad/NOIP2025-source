#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100005],y[100005],ms=1e18,flag,ans=0,tpx,tpy,op,mm=1e18;
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x[i],&y[i]);
		q.push({x[i],y[i]});
		if(ms>x[i]+y[i]){
			ms=x[i]+y[i];
			flag=i;
		}
	}
	for(int i=1;i<=n;i++){
		tpx=q.top().first;
		tpy=q.top().second;
		mm=min(mm,max(tpx,tpy));
		if(tpx<tpy&&tpx>=0&&tpx<=ms/2){
			m-=tpx;
			ans++;
//			cout<<m<<endl;
		}
		q.pop();
	}
	if(x[flag]>y[flag]){
		op=0;
	}
	else{
		op=1;
	}
	while(m){
		if(m<min(x[flag],y[flag])){
			break;
		}
		if(op){
			m-=y[flag];
			ans++;
//			cout<<m<<endl;
		}
		else{
			m-=x[flag];
			ans++;
//			cout<<m<<endl;
		}
		op=1-op;
	}
	printf("%d",ans);
	
	return 0;
}