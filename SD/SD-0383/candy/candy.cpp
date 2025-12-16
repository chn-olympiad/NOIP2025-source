#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,x[N],y[N],pos,ans,chosen[N],minmid=0x7fffffff;
pair<int,int>pii[N];
bool cmp(pair<int,int>a,pair<int,int>b){
	return a<b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if(minmid>x[i]+y[i])
			minmid=x[i]+y[i],pos=i;
		pii[i]={x[i],i};
	}
	sort(pii+1,pii+1+n,cmp);
	int flag;
	for(int i=1;i<=n;i++){
		if(pii[i].first*2>minmid){
			flag=i;
			break;
		}
		if(m>=pii[i].first&&pii[i].second!=pos)m-=pii[i].first,chosen[pii[i].second]=1,ans++;
	}
	for(int i=1;i<=n;i++){
		if(pii[i].second==pos){
			int t=minmid;
			ans+=m/minmid*2;
			m=m%minmid;
			if(m+pii[flag].first>=minmid)ans++,m=m+pii[flag].first-minmid;
		}
	}
	for(int i=1;i<=n;i++){
		if(chosen[i]==1&&m>=y[i]){
			m-=y[i],ans++;
		}
		else if(m>=x[i]&&!chosen[i]){
			m-=x[i],ans++;
		}
	}
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
	//rp++rp++
	//hope 100+
} 
