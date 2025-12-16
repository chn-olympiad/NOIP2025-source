#include<bits/stdc++.h>
using namespace std;
const int N=5e4+20;
typedef long long ll;
typedef unsigned long long ull;
const ll mod=998244353;
const ll INF=0x3f3f3f3f3f3f3f3fll;
template<typename T>
void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=getchar();
	}
	x*=f;
}
ll a[N];
int n,q;
ll mx[N],b[N];
ull ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++){read(a[i]);b[i]=a[i]+b[i-1];}
	read(q);
	while(q--){
		int L,R;
		read(L);read(R);
		for(int i=1;i<=n;i++)mx[i]=-INF;
		for(int len=L;len<=R;len++){
			for(int i=i;i<=n;i++){
				for(int l=i-len+1;l<=i;l++){
					if(l<1)continue;
					int r=l+len-1;
					if(r>n)continue;
					mx[i]=max(mx[i],b[r]-b[l-1]);
				}
			}
		}
		ll res=mx[1];
		for(int i=2;i<=n;i++){
			ans=res^(mx[i]*i);
			res=ans;
		}
		cout<<ans<<endl;
	}
	return 0;
}
