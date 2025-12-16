#include<bits/stdc++.h>
#define rd read()
#define ll long long
#define for_(a,b,c) for(int a=b;a<=c;++a)
#define For_(a,b,c) for(int a=b;a>=c;--a)
#define pb push_back
#define pi pair<int,int>
#define pl pair<ll,ll>
#define fs first
#define sc second
#define Cmax(a,b) (a=max(a,b))
#define Cmin(a,b) (a=min(a,b))
#define Cadd(a,b) (a=(a+(b))%MD)
#define Csub(a,b) (a=(a+MD-(b))%MD)
#define Cmul(a,b) (a=a*(b)%MD)
#define md (l+r>>1)
#define il inline
using namespace std;
il ll read(){ll d=0,f=0;char ch=getchar();while(!isdigit(ch)){if(ch=='-')f=1;ch=getchar();}while(isdigit(ch)){d=(d<<1)+(d<<3)+ch-'0';ch=getchar();}return f?-d:d;}
	int ID;
	int n,m;
	const int N=5010,MD=998244353;
	ll a[N],b[N];
	il bool in(int i,int S){
		return (S>>i-1)&1;
	}
	struct node{
		ll nowVAL,twotimesVAL,preVAL,id;
		bool operator<(node o)const{
			if(twotimesVAL!=o.twotimesVAL)return twotimesVAL>o.twotimesVAL;
			if(preVAL!=o.preVAL)return preVAL>o.preVAL;
			return id<o.id;
		}
	}e[N];
	ll cal_X_BF(){
		ll res=0;
		for_(i,1,n)e[i]={b[i],a[i]*2/b[i],a[i],i};
		sort(e+1,e+1+n);
		ll rm=m;
		for_(i,1,n){
			if(rm>=e[i].nowVAL){
				rm-=e[i].nowVAL;
				res+=e[i].preVAL;
			}
		}
		return res;
	}
	ll f[N<<1];
	ll cal_BB_BF(){
		for_(j,0,m)f[j]=0;
		for_(i,1,n){
			For_(j,m,b[i]){
				Cmax(f[j],f[j-b[i]]+a[i]);
			}
			for_(j,0,m-1)Cmax(f[j+1],f[j]);
		}
		return f[m];
	}
	void main_BF(){
		For_(TT,rd,1){
			n=rd,m=rd;ll ans=0;
			for_(i,1,n)a[i]=rd;
			for_(S,0,(1<<n)-1){
				for_(i,1,n){
					if(in(i,S))b[i]=2;
					else b[i]=1;
				}
				ll res_X=cal_X_BF();
				ll res_BB=cal_BB_BF();
				if(res_X==res_BB)++ans;
			}
			cout<<ans<<"\n";
		}
	}
	ll fp(ll a,ll n){
		ll s=1;
		while(n){
			if(n&1)Cmul(s,a);
			Cmul(a,a);n>>=1;
		}
		return s;
	}
	void main_PW(){
		For_(TT,rd,1){
			n=rd,m=rd;
			for_(i,1,n)a[i]=rd;
			cout<<fp(2,n)<<"\n";
		}
	}
	ll pw2[N];
	void main_m2(){
		pw2[0]=1;
		for_(i,1,N-5)pw2[i]=pw2[i-1]*2%MD;
		For_(TT,rd,1){
			n=rd,m=rd;
			for_(i,1,n)a[i]=rd;
			ll ans=pw2[n];
			sort(a+1,a+1+n);
			reverse(a+1,a+1+n);
			for_(i,1,n){
				if(a[i]<a[1]&&a[i]*2>a[1]){
					ll fr=n-i;
					for_(j,i+1,n){
						if(a[j]+a[i]>=a[1])--fr;
					}
					Csub(ans,pw2[fr]);
				}
				else continue;
			}
			cout<<ans<<"\n";
		}
	}
int main(){
	/*
	0 5
	6 4
	11 10 9 8 7 6
	6 3
	11 10 9 8 7 6
	6 2
	11 10 9 8 7 6
	6 1
	11 10 9 8 7 6
	6 6
	11 10 9 8 7 6
	*/
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ID=rd;
	if(ID<=5){
		main_BF();
		return 0;
	}
	if((ID>=7&&ID<=9)||(ID>=14&&ID<=15)){
		main_m2(); 
		return 0;
	}
//	if(ID==16||ID==18){
		main_PW();
//		return 0;
//	}
	
	
	
	return 0;
}
