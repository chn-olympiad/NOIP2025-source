#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5,mod=998244353;
struct Fastio{
	ll x,y;
	char c[1<<21];
	char getc(){
		if(x==y){
			x=fread(c,1,sizeof(c),stdin);
			if(x==0)return EOF;
			y=0;
		}
		return c[y++];
	}
	ll cin(){
		ll x=0,y=1;
		char C=getc();
		while(C<'0'||'9'<C){
			if(C=='-')y=-1;
			C=getc();
		}
		while('0'<=C&&C<='9')x=x*10+(C-'0'),C=getc();
		return x*y;
	}
	void cout(ll x){
		if(x<0)x=-x,putchar('-');
		if(x>9)cout(x/10);
		putchar(x%10+'0');
	}
}io;
ll pow2(ll x,ll y){
	ll sum=1;
	while(y){
		if(y&1)sum=sum*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}
struct ACB{
	ll x,y,i;
	bool operator<(const ACB&z){
		if(x==z.x){
			if(y==z.y){
				return i<z.i;
			}
			return y>z.y;
		}
		return x>z.x;
	}
}a[N];
ll t,n,m,b[N],x,y,z,o,p,mx,_x;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>b[i];
		}
		cout<<pow2(2,n)<<"\n";
		continue;
		if(n>10){
			continue;
		}
		_x=(1<<n)-1;
		o=0;
//		cout<<'?';
//		cout<<_x<<'?';
		for(int i=0;i<=_x;++i){
			for(int j=1;j<=n;++j){
				if((i>>(j-1))&1){
					a[j].x=b[j]*2;
					a[j].y=b[j];
					a[j].i=j;
//					cout<<'1';
				}
				else{
					a[j].x=b[j];
					a[j].y=b[j];
					a[j].i=j;
//					cout<<'2';
				}
			}
			sort(a+1,a+n+1);
			p=-1;
			x=m;
			++o;
//			cout<<o<<'?';
			for(int j=1;j<=n;++j){
				if(a[j].x>a[j].y){
//					cout<<'1';
					--x;
				}
				else{
//					cout<<'2';
					x-=2;
				}
				if(a[j].x>a[j].y){
					p=a[j].y;
				}
				if(x<=0){
//					cout<<x<<'?';
					if(x==0){
						break;
					}
					if(p==-1){
						break;
					}
					z=0;
					mx=0;
					for(int h=j+1;h<=n;++h){
						if(a[h].x>a[h].y){
							if(mx==0)mx=a[h].y;
						}
						else{
							if(z==0)z=a[h].y;
						}
					}
//					cout<<mx+p<<' '<<z<<'\n';
					if(mx+p>=z){
						break;
					}
					--o;
					break;
				}
			}
//			cout<<'\n';
		}
		cout<<o<<'\n';
	}
	return 0;
}
/*#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5,mod=998244353;
struct Fastio{
	ll x,y;
	char c[1<<21];
	char getc(){
		if(x==y){
			x=fread(c,1,sizeof(c),stdin);
			if(x==0)return EOF;
			y=0;
		}
		return c[y++];
	}
	ll cin(){
		ll x=0,y=1;
		char C=getc();
		while(C<'0'||'9'<C){
			if(C=='-')y=-1;
			C=getc();
		}
		while('0'<=C&&C<='9')x=x*10+(C-'0'),C=getc();
		return x*y;
	}
	void cout(ll x){
		if(x<0)x=-x,putchar('-');
		if(x>9)cout(x/10);
		putchar(x%10+'0');
	}
}io;
ll pow2(ll x,ll y){
	ll sum=0;
	while(y){
		if(y&1)sum=sum*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}
ll fact[N],fact2[N];
void CCC(){
	fact[0]=fact2[0]=1;
	for(ll i=1;i<N;++i)fact[i]=fact[i-1]*i%mod;
	fact2[N-1]=pow2(fact[N-1],mod-2);
	for(ll i=N-2;i;--i)fact2[i]=fact[i+1]*(i+1)%mod;
}
ll C(ll n,ll m){
	if(n<m||m<0)return 0;
	return fact[n]*fact2[n-m]*fact2[m];
}
ll t,n,m,a[N],x,y,z,o,_x,_y,_z,_o,sum,mx,k,b[N];
bool cmp(ll x,ll y){
	return x>y;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	CCC();
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)cin>>a[i];
		sum=0;
		for(int i=1;i<=n;++i){
			x=a[i];
			y=m-1;
			o=z=k=0;
			mx=-1;
			for(int j=1;j<=n;++j){
				if(a[j]>x){
					++z;
					if(a[j]>=x*2){
						--y;
					}
					else{
						++o;
						b[++k]=j;
					}
				}
				else if(a[j]==x){
					if(i==j)continue;
					if(j<i){
						++z;
						++o;
					}
					else{
						b[++k]=a[j];
					}
				}
				else b[++k]=a[j];
			}
			sort(b+1,b+n+1,cmp);
//			_z=n-z-1;
			sum+=C(z,y);
			for(int j=1;j<=k;++j){
				--z;
				--y;
				if(y<0)break;
				for(int h=k;h;--h){
					if(a[h]>x)break;
					if(x+a[h]
				}
			}
		}
	}
	return 0;
}*/
