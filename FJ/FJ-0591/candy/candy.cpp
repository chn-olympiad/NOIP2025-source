#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 214514;
int n,m,k,t,_,b[N],ans,tot;
bool vis[N];
struct mb{
	int x,y,z;
}p[N],a[N];
bool cmp(mb a,mb b){
	if(a.x==b.x){
		return a.y<b.y;
	}
	return a.x<b.x;
}
void solve(){
	cin>>n>>m;
	int minn=1e9+1145145,op,po;
	for(int i=1;i<=n;i++){
		cin>>p[i].x>>p[i].y;
		p[i].z=p[i].x+p[i].y;
		if(p[i].z<minn){
			minn=p[i].z;
			op=min(p[i].x,p[i].y);
			po=minn-op;
		}
		else if(p[i].z==minn){
			op=max(op,min(p[i].x,p[i].y));
			po=minn-op;
		} 
	}
	for(int i=1;i<=n;i++){
		if(p[i].x<p[i].y){
			if(p[i].x<=op){
				ans++;
				m-=p[i].x;
				swap(p[i].x,p[i].y);
			}
			else if(p[i].x<po){
				a[++tot].x=p[i].x;
				a[tot].y=p[i].y;
				a[tot].z=i;
			}
		}
	}
	sort(a+1,a+tot+1,cmp);
	int uo=m/minn;
	ans+=uo*2;
	m%=minn;
	int mm=m;
	int maxn=0;
	int l=0,lc=0,r=0;
	int ou=0;
	int pop;
	for(int i=1;i<=tot;i++){
		r+=a[i].x;
		while(l<r){
			if(lc&1){
				l+=po;
			}
			else{
				l+=op;
			}
			lc++;
		}
		if((lc&1)&&m+l-op>=r){
			if(i-lc+1>maxn||(i+lc+1==maxn&&m+l-op-r>ou)){
				pop=i;
				ou=m+l-op-r;
			}
			maxn=max(maxn,i-lc+1);
		}
		else if(lc&1){
			if(i-lc>maxn){
				pop=i;
				ou=m+l-op-r;
			}
			maxn=max(maxn,i-lc);
		}
		else if(lc%2==0&&m+l-po>=r){
			if(i-lc+1>maxn||(i+lc+1==maxn&&m+l-po-r>ou)){
				pop=i;
				ou=m+l-po-r;
			}
			maxn=max(maxn,i-lc+1);
		}
		else{
			if(i-lc>maxn){
				pop=i;
				ou=m+l-po-r;
			}
			maxn=max(maxn,i-lc);
		}
	}
	int anss=ans+maxn;
	for(int i=1;i<=pop;i++){
		swap(p[a[i].z].x,p[a[i].z].y);
	}
	int mmm=mm+ou;
	for(int i=1;i<=n;i++){
		if(mmm>=p[i].x){
			anss++;
			mmm-=p[i].x;
		}
		else{
			break;
		}
	}
	sort(p+1,p+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(mm>=p[i].x){
			ans++;
			mm-=p[i].x;
		}
		else{
			break;
		}
	}
	cout<<max(ans,anss);
}
signed main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	_=1;
	while(_--){
		solve();
	}
} 
