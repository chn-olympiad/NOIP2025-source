#include<iostream>
#include<cstring>
#include<map>
#include<algorithm>
//#include<limits>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using i128=__int128;
#define mk make_pair
template<typename T>
void rd(T &s){
	s=0;
	int w=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') w=-1;
		c=getchar();
	}
	while(isdigit(c)){
		s=(s<<1)+(s<<3)+(c-48);
		c=getchar();
	}
	s*=w;
}
const int N=5e4+5,M=1025;
const ll inf=1e18;
const i128 mod=18446744073709551615;
int n,m;
ll a[N],pref[N];
map<pair<int,int>,ll> mp;
void write(i128 x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void query(int L,int R){
	ll k,kmax;
	i128 res=0;
	for(int i=1;i<=n;i++){
		kmax=-inf;
		for(int len=L;len<=R;len++){
			pair<int,int> x=mk(i,len);
			if(mp.count(x)){
				kmax=max(kmax,mp[x]);
				continue;
			}
			for(int l=max(1,i-len+1),r=l+len-1;l<=i&&r<=n;l++,r++){
				k=pref[r]-pref[l-1];
				if(mp.count(x)) mp[x]=max(mp[x],k);
				else mp[x]=k;
				kmax=max(kmax,k);
			}
		}
		res=(res^(i128)(i*kmax));
		if(res<0){
			res+=mod+1;
		}
	}
	write(res);
	printf("\n");
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	rd(n);
	for(int i=1;i<=n;i++){
		rd(a[i]);
		pref[i]=pref[i-1]+a[i];
	}
	rd(m);
	int L,R;
	while(m--){
		rd(L),rd(R);
		query(L,R);
	}
	return 0;
}
