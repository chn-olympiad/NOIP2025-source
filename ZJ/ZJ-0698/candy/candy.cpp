#include "bits/stdc++.h"

using namespace std;
typedef long long LL;
const int MAXN=int(1e5+20);
LL n,m;
struct nodes{
	LL x,y,z;
	bool friend operator < (nodes a,nodes b){
		if(a.x!=b.x){
			return a.x<b.x;
		}else{
			return a.z<b.z;
		}
	}
};
vector<nodes> v;
LL minnz=0x7fffffffffff,maxnx,minny=0x7fffffffffff; 
LL x[MAXN],y[MAXN],z[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0) -> ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		if(minnz>z[i]||minnz==z[i]&&minny<y[i]){
			minnz=z[i];
			minny=y[i];
			maxnx=x[i];
		}
	}
	for(int i=1;i<=n;i++){
		nodes tmp;
		if(minnz<=x[i]||minnz<=y[i]){
			continue;
		}
		tmp.x=x[i];tmp.y=y[i];
		tmp.z=z[i];
		v.push_back(tmp);
	}
	int len=v.size();
	sort(v.begin(),v.end());
	sort(x+1,x+n+1);
	LL modss=m,ans=0,tans=0,tmodss=0;
	for(int i=0;i<len;i++){
		if(v[i].x>=minny){
			if(v[i].x>=maxnx&&v[i-1].x>=maxnx){
				modss+=maxnx;ans--;
			}
			break;
		}
		if(modss-v[i].x>=0){
			modss-=v[i].x;
			ans++;
		}
	}
	ans+=modss/minnz*2;
	modss%=minnz;
	for(int i=1;i<=n;i++){
		if(modss-x[i]<0){
			break;
		}
		modss-=x[i];
		ans++;
	}
	if(modss>=maxnx){
		ans++;
	}
	ans=max(ans,tans);
	tans=0;
	modss=m;
	for(int i=1;i<=n;i++){
		if(modss-x[i]<0){
			break;
		}
		modss-=x[i];
		tans++;
	}
	ans=max(ans,tans);
	cout<<ans<<'\n';
	return 0;
}