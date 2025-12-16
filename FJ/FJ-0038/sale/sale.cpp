#include<bits/stdc++.h>
using namespace std;
int c,T,n,m,cnt[5005],sc[5005],N;
long long jc[10005],nyjc[10005],pw[10005],t[5005],ans=0;
const long long mod=998244353;
struct ab{
	long long a;
	int b;
}a[5005];
map<long long,int>mp;
long long qpow(long long aaa,long long bbb){
	if(bbb==0)return 1;
	if(bbb==1)return bbb;
	long long sum=qpow(aaa,bbb>>1);
	if(bbb&1)return sum*sum%mod*aaa%mod;
	return sum*sum%mod;
}
long long C(int hzf,int yby){
	return jc[hzf]*nyjc[hzf-yby]%mod*nyjc[yby]%mod;
}
bool cmp(ab a,ab b){
	return a.a>b.a;
}
vector<long long>A,B;
void dfs(int k){
	if(k==n+1){
		long long now=0,now1=0;
		long long NA=A.size(),NB=B.size(),r=NA-1,sumA=0,sumB=0;
		for(auto i:A)sumA+=i;
		while(r+1>m)sumA-=A[r],--r;
		now=max(now,sumA);
		for(int l=0;(l+1)*2<=m&&l<NB;++l){
			sumB+=B[l];
			while(r>=0&&(l+1)*2+r+1>m)sumA-=A[r],--r;
			now=max(now,sumA+sumB);
		}
		int lu1=0,lu2=0;
		while((lu1<NA||lu2<NB)&&lu1+2*lu2<m){
			if(lu1==NA){
				if(lu2!=NB&&lu1+(lu2+1)*2<=m){
					now1+=B[lu2],++lu2;
					continue;
				}
				break;
			}
			if(lu2==NB||lu1+(lu2+1)*2>m)now1+=A[lu1],++lu1;
			else if(A[lu1]*2>B[lu2])now1+=A[lu1],++lu1;
			else now1+=B[lu2],++lu2;
		}
		if(now1==now)++ans;
		return;
	}
	A.emplace_back(a[k].a),dfs(k+1),A.pop_back(),B.emplace_back(a[k].a),dfs(k+1),B.pop_back();
	return;
}
void test(){
	cin>>n>>m,mp.clear(),cnt[0]=0,sc[0]=0,N=0,cnt[0]=0;
	for(int i=1;i<=n;++i){
		cnt[i]=0,sc[i]=0,cin>>a[i].a,cnt[i]=0;
		if(mp[a[i].a]==0)++N,mp[a[i].a]=N,t[N]=a[i].a,cnt[N]=0;
		a[i].b=mp[a[i].a],++cnt[a[i].b];
	}
	sc[N]=cnt[N],sc[N+1]=0,cnt[N+1]=0;
	for(int i=N-1;i>=1;--i)sc[i]=sc[i+1]+cnt[i];
	for(int p=N;p>=1;--p){
		for(int x=p+1;x<=N&&t[x]<t[p]*2;++x){
			for(int q=1;q<p&&t[p]+t[q]<=t[x];++q){
				for(int i=0;i<=sc[x+1];++i){
					for(int j=1;j<=cnt[x];++j){
						for(int r=0;r<=cnt[p];++r){
							for(int v=0;v<=cnt[x]-j;++v){
								if(m-i-j*2-sc[x+1]-v-r>=0&&sc[p+1]-sc[x+1]-cnt[x]>=m-i-j*2-sc[x+1]-v-r){
									ans=(ans+C(sc[x+1],i)*C(cnt[x],j)%mod*C(sc[p+1]-sc[x+1]-cnt[x],m-i-j*2-sc[x+1]-v-r)%mod*C(cnt[x],v)%mod*C(cnt[p],r)%mod*pw[n-sc[q+1]-cnt[q]]%mod*(pw[cnt[q]]-1)%mod*(cnt[p]-r)%mod)%mod;
								}
							}
						}
					}
				}
			}
		}
	}
	cout<<(pw[n]+mod-ans)%mod<<"\n";
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T,jc[0]=1,pw[0]=1,nyjc[0]=1;
	for(long long i=1;i<=10000;++i){
		pw[i]=(pw[i-1]<<1)%mod,jc[i]=jc[i-1]*i%mod,nyjc[i]=qpow(jc[i],mod-2);
	}
	if(c==16){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;++i)cin>>a[i].a;
			cout<<pw[n]<<"\n";
		}
		return 0;
	}
	if((7<=c&&c<=9)||c==14||c==15){
		while(T--){
			cin>>n>>m,ans=0;
			for(int i=1;i<=n;++i)cin>>a[i].a;
			sort(a+1,a+1+n,cmp);
			if(n==1){
				cout<<2<<"\n";
				continue;
			}
			if(a[1].a>=a[2].a*2){
				cout<<pw[n]<<"\n";
				continue;
			}
			ans=pw[n];
			int l=2,r=n;
			for(;l<=r&&a[l].a*2>a[1].a;++l){
				while(l<=r&&a[l].a+a[r].a<a[1].a)--r;
				if(l<=r)ans=(ans-pw[n-r]+mod)%mod;
			}
			cout<<ans<<"\n";
		}
		return 0;
	}
	if(c==17){
		while(T--){
			cin>>n>>m,ans=pw[n];
			for(int i=1;i<=n;++i)cin>>a[i].a;
			sort(a+1,a+1+n,cmp);
			if(a[n].a*2>a[n-1].a&&a[n].a!=a[n-1].a)--ans;
			cout<<ans<<"\n";
		}
		return 0;
	}
	if(c<=5){
		while(T--){
			cin>>n>>m,ans=0;
			for(int i=1;i<=n;++i)cin>>a[i].a;
			sort(a+1,a+1+n,cmp),dfs(1),cout<<ans<<"\n";
		}
		return 0;
	}
	while(T--)test();
	return 0;
}
