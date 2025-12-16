#include<bits/stdc++.h>
#define ll long long
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define of(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int N=5010;
const ll mod= 998244353;
ll C[N][N];
ll tw[N];
void zu(){
	C[0][0]=1;
	fo(i,1,5000){
		C[i][0]=1;
		fo(j,1,i){
			C[i][j]=C[i-1][j]+C[i-1][j-1];
			C[i][j]%=mod;
		}
	}
}
ll dan[N][3];
ll T;
ll n,m;
ll a[N];
ll vis[N][4];
struct qwq{
	ll sum;
	ll id;
	ll dou;
}ft[N];//2指定价 1 性价比 x2，1反过来 
bool cmp(qwq a1,qwq a2){
	if(a1.sum*a1.dou==a2.sum*a2.dou){
		if(a1.dou==a2.dou)return a1.id<a2.id;
		return a1.dou>a2.dou;
	}
	return a1.sum*a1.dou>a2.sum*a2.dou;
}
//ll faster(ll u,ll v){
//	u%=mod;
//	ll x=1;
//	ll y=u;
//	while(v){
//		if(v%2==1){
//			x*=y;
//			x%=mod;
//		}
//		y*=y;
//		y%=mod;
//		v/=2;
//	}
//	return x;
//}
void twos(){
	tw[0]=1;
	fo(i,1,5000){
		tw[i]=tw[i-1]*2;
		tw[i]%=mod;
	}
}
int x;
ll nx[N];
int main(){
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>x>>T;
	zu();
	twos();
	while(T--){
		cin>>n>>m;
		ll ans=tw[n];
		int flag=1;
		fo(i,1,n){
			cin>>a[i];
			ft[i*2-1]={a[i],i,2};
			ft[i*2]={a[i],i,1};
			if(a[i]!=a[i-1]&&i!=1)flag=0;
		}
		if(flag==1){
			cout<<ans<<endl;
			continue;
		}
		if(m==1){
			cout<<ans<<endl;
			continue;
		}
		sort(ft+1,ft+n*2+1,cmp);
		fo(i,1,n*2){
			if(ft[i].dou==1){
				fo(j,i+1,n){
					if(ft[j].dou==2){
						nx[i]=ft[j].sum;
					}
				}
			}
		}
		fo(i,1,n*2){
			vis[ft[i].id][ft[i].dou]=i;
			dan[i][1]=dan[i-1][1];
			dan[i][2]=dan[i-1][2];
			dan[i][ft[i].dou]++;
		}
		ll qm=m-2;
		ll fail=0;
	//	fo(i,1,n*2)cout<<ft[i].dou*ft[i].sum<<endl;
		fo(i,1,n*2){
			//cout<<fail<<" "<<i<<endl;
			if(ft[i].dou==1)continue;
		//	cout<<i<<endl;
			ll now_1=dan[i-1][2],now_2=dan[i-1][1];
		//	cout<<dan[i-1][2]<<" "<<dan[i-1][1]<<endl; 
			ll le=now_2,ri=now_2*2+(now_1-now_2);
			ll now=ft[i].id;
		//	cout<<now_1<<" "<<now_2<<" "<<qm<<endl;
			if(le>qm||qm>ri)continue;
			ll nxt=0;
			ll br=dan[vis[now][1]][1];
		//	cout<<br<<endl;
			ll lt=i+1,rt=i+1;
			ll tm=0;
			fo(j,i+1,n*2){
				if(ft[j].dou==2)continue;
				
				while(rt<=n*2){
					if(ft[rt].dou==1){
						rt++;
						continue;
					}
					if(ft[rt].sum+ft[i].sum>=ft[j].sum){
						rt++;
						tm++;
					}
					else break;
				}
				while(lt<=j){
					if(ft[lt].dou==2)tm--;
					lt++;
				}
				nxt++;
				if(ft[j].id==ft[i].id)continue;
				ll gx=qm-dan[j][1]+1;//(nxt-1)-now_2;
				if(gx<0)break;
				if(now_1-nxt<0)break;
				fail+=C[now_1-nxt][gx]*tw[n-br-j+i+nxt-tm];
			//	cout<<j<<"  "<<fail<<endl;
			//	cout<<gx<<endl;
				//cout<<rt<<" "<<lt<<endl;
			//	cout<<tm<<endl;
				fail%=mod;
			}
		}
	//	cout<<ans<<" "<<fail<<endl;
		cout<<((ans-fail)%mod+mod)%mod<<endl;
	}
	return 0;
}
/*0 1
5 5
483903342 335678433 241951671 241951671 251607302*/
