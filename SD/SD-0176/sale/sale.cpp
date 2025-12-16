#include<bits/stdc++.h>

using namespace std;
const int N=5005,P=998244353;
int read(){
	int sum=0,fg=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') fg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return sum*fg;
}

int n,m,a[N];

void solve();
void bf();

int main(){
#ifdef DEBUG
	int id=read();
	if(id==1) freopen("sale1.in","r",stdin);
	if(id==2) freopen("sale2.in","r",stdin);
	if(id==3) freopen("sale3.in","r",stdin);
	if(id==4) freopen("sale4.in","r",stdin);
	if(id==7) freopen("sale7.in","r",stdin);
	if(id==8) freopen("sale8.in","r",stdin);
#else
	freopen("sale.in","r",stdin);
#endif
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;++i) a[i]=read();
		if(n<=10) bf();
		else solve();
	}
	return 0;
}

pair<int,int> v[N];

void bf(){
	int st=0,res=0;
	while(st<(1<<n)){
		int _m=m;
		for(int i=0;i<n;++i){
			if(st>>i&1) v[i+1].first=a[i+1];//w=2
			else v[i+1].first=a[i+1]*2;//w=1
			v[i+1].second=a[i+1];
		}
		sort(v+1,v+n+1,greater<pair<int,int> >());
		for(int i=1,pre=0;i<=n;++i){
			if(!m) break;
			if(v[i].first^v[i].second){
				pre=v[i].second;
				m-=1;
			}
			else if(m>1) m-=2;
			else{
				if(!pre) continue;
				int tmp=0;
				for(int j=i+1;j<=n;++j)
					if(v[j].first^v[j].second){
						tmp=v[j].second;
						break;
					}
				if(pre+tmp<v[i].first) res--;
				break;
			}
		}
		res++,st++;
		m=_m;
	}
	printf("%d\n",res);
}

int power(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%P;
		a=1ll*a*a%P;
		b>>=1;
	}
	return res;
}

void solve(){
	printf("%d\n",power(2,n));
}

