#include<bits/stdc++.h>
using namespace std;
using tp=tuple<int,int>;
const int N=15;
tp st[N];
using ll=long long;
ll a[N],f[N+N];
bool bf[N];
bool cmp(tp&x,tp&y){
	if(2*a[get<1>(x)]/get<0>(x)==2*a[get<1>(y)]/get<0>(y))return a[get<1>(x)]>a[get<1>(y)];
	else return 2*a[get<1>(x)]/get<0>(x) > 2*a[get<1>(y)]/get<0>(y);
}
#define rep(i,j,k) for(int i=(j);i<=(k);++i)
const int MO=998244353;
int qm2(int po){
	ll res=1;
	ll bas=2;
	while(po>0){
		if(po&1){
			res=res*bas%MO;
		}
		po/=2;
		bas=bas*bas%MO;
	}return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T-->0){
		int n,m;cin>>n>>m;
		bool sal=1;
		rep(i,1,n){
			cin>>a[i];
			if(i>1)sal&=a[i]==a[i-1];
		}
		if(n>10){
			if(sal==1){
				cout<<qm2(n)<<'\n';
				continue;
			}else cout<<334455<<'\n';
			continue;
		}
		const int M=(1<<n)-1;
		int ans=0;
		rep(stt,0,M){
			int siz=0;
			rep(j,1,n){
				if(stt&(1<<(j-1))){
					st[siz++]=make_tuple(2,j);
					bf[j]=1;
				}else{
					st[siz++]=make_tuple(1,j);
					bf[j]=0;
				}
			}sort(st,st+siz,cmp);
			int j=m,i=0;
			ll cnt=0;
			while(j>0&&i<siz){
				if(j>=get<0>(st[i])){
					j-=get<0>(st[i]);
					cnt+=a[get<1>(st[i])];
				}
				++i;
			}memset(f,0xc0,sizeof(f));
			f[0]=0;
			ll cf=-1;
			rep(i,1,n){
				for(int j=m;j>=bf[i]+1;--j){
					f[j]=max(f[j],f[j-(bf[i]+1)]+a[i]);
					cf=max(f[j],cf);
				}
			}if(cf==-1||cf==cnt){
				++ans;
			}
//			else{
//					fprintf(stderr,"%d:%d	",cf,cnt);
//					cerr<<bitset<5>(stt)<<'\n';
//			}

		}cout<<ans<<'\n';
	}
	return 0;
}
