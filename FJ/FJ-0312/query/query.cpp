#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define inf 0x3f3f3f3f3f3f3f3f
#define endl '\n'
#define mk make_pair
const int N = 1e5+5;
const int mod = 998244353;
int n,q,L,R;
int a[N],sum[N];
int tr[N]; 
ll read(){
	int x=0,f=1;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}
	while(c<='9'&&c>='0'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}
void csh(){
	for(int i = 1;  i <= n ; i ++){
		tr[i] = -inf;
	}
	return;
}
void cover(int l,int r,int k){
	for(int i = l ; i <= r ; i ++){
		tr[i] = max(tr[i],k);
	}
	return;
}
void work(){
//	int p=1,q=L+p-1;
	for(int i = 1 ; i <= n ; i ++){
//		cout << i << endl;
		int l = L+i-1,r=R+i-1,id=-1;
		int tmax = -inf;
		for(int j = l ; j <= r ; j ++){
			if(sum[j]>tmax){
				id = j;
				tmax = sum[j];
//				cover(i,id,tmax-sum[i-1]);
			}
			
		}
//		printf("cover:[%lld,%lld] val:%lld\n",i,id,tmax-sum[i-1]);
		cover(i,id,tmax-sum[i-1]);
	}
//	cout << "reverse \n";
	for(int i = n ; i >= 1 ; i --){
//		cout << i << endl;
		int l = i+1-R,r=max(i+1-L,1ll),id=-1;
		if(r-l+1<L) break;
//		cout << i << ' ' << R << endl;
		int tmin = inf;
//		printf("[%lld,%lld]\n",l,r);
		for(int j = r - 1; j >= l -1; j --){
			if(sum[j]<tmin){
				id = j+1;
				tmin = sum[j];
			}
		}
//		printf("cover:[%lld,%lld] val:%lld\n",id,i,sum[i]-tmin);
		cover(id,i,sum[i]-tmin);
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();
	for(int i = 1; i <= n ; i ++){
		a[i] = read();
		sum[i]=sum[i-1]+a[i];
	}
	for(int i = 1; i <= n ; i ++){
		sum[n+i]=sum[n];
	}
	q = read();
	while(q--){
		L = read(),R = read();
		csh();
//		cout << "work\n";
		work();
		unsigned ll ans=0;
		for(int i = 1 ; i <= n ; i ++){
			ans = ans ^ (i*tr[i]);
		}
		cout << ans<< endl;
	}
	return 0;
}

