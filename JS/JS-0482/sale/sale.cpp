#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5010,p=998244353;
int c,t,n,m,a[N],lc[N],lv[N],ans;

inline void read(int&s){
	s=0;
	int f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		s=(s<<1)+(s<<3)+(c^48);
		c=getchar();
	}
	s*=f;
}

inline int fast(int a,int s){
	int res=1;
	while(s>0){
		if(s&1)res=res*a%p;
		a=a*a%p,s>>=1;
	}
	return res;
}

inline int C(int n,int m){
	return lc[n]*lv[m]%p*lv[n-m]%p;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
//	cin.tie(0);
	lc[0]=1;
	for(int i=1;i<N;++i)
		lc[i]=lc[i-1]*i%p;
	lv[N-1]=fast(lc[N-1],p-2);
	for(int i=N-2;i>=0;--i)
		lv[i]=lv[i+1]*(i+1)%p;
	read(c),read(t);
	while(t--){
		read(n),read(m);
		ans=0;
		if(m==1){
			cout<<fast(2,n)<<"\n";
			continue;
		}
		--m;
		for(int i=1;i<=n;++i)
			read(a[i]);
		sort(a+1,a+1+n);
		int re=0;
		for(int i=1;i<=n;++i){
			while(re<=n&&2*a[re]<=a[i])++re;
			int r=0;
			int k=0;
			for(int j=1;j<=n;++j){
				if(2*a[j]>a[i]&&i!=j){
					while(k<n&&a[k+1]<a[j]*2)++k;
				//	while(r<n&&(a[r+1]<a[j]||a[r+1]==a[j]&&r+1<j))++r;
					int tmp=n-j;
					if(i>j){
						tmp=n-i;
	//					cout<<i<<" "<<j<<" ";
						int xuan=i-j-1;
						int zb=m-1-max(0ll,2*(re-j));
	//					cout<<zb<<" "<<tmp<<" ";
	//					cout<<endl;
						if(zb<0)continue;
						if(2*tmp<zb)continue;
						int res=0;
						for(int w=0;w<=min(i-j-1,2*tmp-zb);++w)
							(res+=C(i-j-1,w)*C(tmp,zb-tmp+w))%=p;
						int ww=res;
	//					cout<<"res: "<<res<<endl;
						int nxt=a[i]-a[j]-1;
						int L=0,R=i;
						while(L+1<R){
							int mid=(L+R)>>1;
							if(a[mid]<=nxt)L=mid;
							else R=mid;
						}
	//					cout<<L<<endl;
						res=res*(fast(2,L)-1)%p;
	//					cout<<"COME "<<res<<" "<<nxt<<endl;
						if(ww!=0&&nxt>=0)++res;
	//					cout<<res<<endl;
						ans=(ans+res)%p;
						continue;
					}
	//				cout<<i<<" "<<j<<" ";
					int zb=m-max(0ll,2*(j-i))-1;
	//				cout<<zb<<" "<<tmp<<" ";
	//				cout<<endl;
					if(zb<0)continue;
					if(tmp>zb)continue;
					if(2*tmp<zb)continue;
					int res=C(tmp,zb-tmp);
					int ww=res;
					int nxt=a[i]-a[j]-1;
					int L=0,R=i;
					while(L+1<R){
						int mid=(L+R)>>1;
						if(a[mid]<=nxt)L=mid;
						else R=mid;
					}
	//				cout<<L<<endl;
					res=res*(fast(2,L)-1)%p;
	//				cout<<"down COME "<<res<<" "<<nxt<<endl;
					if(res!=0&&nxt>=0)++res;
	//				cout<<res<<endl;
					ans=(ans+res)%p;
				}
			}

		}
		cout<<((fast(2,n)-ans)%p+p)%p<<"\n";
	}
	
	return 0;
}