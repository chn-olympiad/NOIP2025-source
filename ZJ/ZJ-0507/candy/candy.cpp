#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define i128 __int128
const int N=1e5+10;
ll n,m,glen;
ll x[N],y[N];
struct MEY{
	ll sum;
	int id,num;
	bool f=0;
};
MEY g[4*N];
ll bja,bjb;
bool cmp(MEY a,MEY b){
	if(a.num==1){
		if(b.num==1){
			return a.sum<b.sum;
		}else{
			return 2*a.sum<b.sum;
		}
	}else{
		if(b.num==2){
			return a.sum<b.sum;
		}else return a.sum<2*b.sum;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		glen++;
		g[glen].sum=x[i]+y[i];
		g[glen].num=2;
		g[glen].id=i;
		g[++glen].sum=x[i];
		g[glen].num=1;
		g[glen].id=i;
		g[++glen].sum=y[i];
		g[glen].num=1;
		g[glen].id=i;
		g[glen].f=true;
	}
	sort(g+1,g+glen+1,cmp);
	MEY cur;
	ll mm=m,ans=0;
	bool qdh[N]={},hdq[N]={};
	for(int i=1;i<=glen;i++){
		if(mm<=0) break;
		cur=g[i];
		if(cur.f==true){
			hdq[cur.id]=true;
			if(qdh[cur.id]==true){
				if(mm>=cur.sum){
					ans++;
					mm-=cur.sum;
				}
			}
		}else if(cur.num==1){
			if(mm>=cur.sum){
				ans++;
				mm-=cur.sum;
				qdh[cur.id]=true;
				if(hdq[cur.id]==true){
					if(mm>=y[cur.id]){
						ans++;
						mm-=y[cur.id];
					}
				}
			}
		}else{
			ans+=(2*(mm/cur.sum));
			mm=(mm%cur.sum);
		}
	}
	cout<<ans<<"\n";
	return 0;
}
