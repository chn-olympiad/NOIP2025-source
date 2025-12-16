#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5;
const int inf=1e18;
int n,m,x[MAXN],y[MAXN],tot[MAXN];
int mintot=inf;
struct node{
	int xx,yy,sum;
	node(){ }
	node(int _x,int _y,int _s){
		xx=_x;
		yy=_y;
		sum=_s;
	}
	bool operator <(const node&t){
		return xx<t.xx;
	}
};
vector<node>a;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>x[i]>>y[i];
		tot[i]=x[i]+y[i];
		mintot=min(mintot,tot[i]);
	}
	for(int i=1;i<=n;i++){
		if(tot[i]==mintot){
			a.push_back(node(x[i],y[i],tot[i]));
		}
	}
	sort(a.begin(),a.end());
	int ans=m/mintot*2;
	int s=m/mintot*mintot;
	sort(x+1,x+1+n);
	int j=1;
	while(s+x[j]<=m) {
		ans++;
		s+=x[j];
		j++;
	}
	for(int i=j;i<=n;i+=3){
		if(i+1>n||i+2>n) break;
		if(s-mintot+x[i]+x[i+1]+x[i+2]<=m) {
			ans++;
			s=s-mintot+x[i]+x[i+1]+x[i+2];
		}
		//if(i==29779||i+1==29779) continue;
		/*if(i+1>n) break;
		if(flag) {
			if(s-miny+x[i]+x[i+1]<=m){
				ans++;
				s=s-miny+x[i]+x[i+1];
				flag=false;
			}//else break;
		}else {
			if(s-minx+x[i]+x[i+1]<=m){
				ans++;
				s=s-minx+x[i]+x[i+1];
				flag=true;
			}//else break;
		}*/
		//cout<<x[i]<<endl;
	}
	cout<<ans;
	return 0;
}
