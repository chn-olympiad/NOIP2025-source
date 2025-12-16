#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+5,inf=2e18;
int n,m,res,mi=inf,p,pos;
int tot[N];

struct CAN{
	int x,y;
	
	bool operator <(const CAN pp)const{
		return x<pp.x;
	}
}ori[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>ori[i].x>>ori[i].y;
	sort(ori+1,ori+n+1);
	
	for(int i=1;i<=n;i++){
		tot[i]=ori[i].x+ori[i].y;
		if(mi>tot[i]){
			mi=min(mi,tot[i]);
			pos=i;
		}
		else if(mi==tot[i]&&ori[pos].y<ori[i].y){
			pos=i;
		}
	}
	
	for(p=1;p<=n;p+=2){
		if(ori[p].x+ori[p+1].x<mi){
			m-=ori[p].x+ori[p+1].x;
			res+=2;
			ori[p].x=mi-ori[p].x;
			ori[p+1].x=mi-ori[p+1].x;
		}
		else break;
	}
	
	res+=2*(m/mi);
	m%=mi;
	sort(ori+1,ori+n+1);
	
	for(int i=1;i<=n;i++){
		if(m>=ori[i].x){
			m-=ori[i].x;
			res++;
		}
		else break;
	}

	cout<<res<<'\n';
	
	return 0;
} 
