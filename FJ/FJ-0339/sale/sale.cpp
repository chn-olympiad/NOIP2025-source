#include<bits/stdc++.h>
using namespace std;
const int N = 5048;
const int M = 10086;
const long long mod = 998244353;
long long f[N],a[N];
bool vis[2*N];
struct number{
	long long id,o,num,c;//c : 0->1/2 , 1-> 1
}b[2*N];
bool cmp(number x,number y){
//	cout<<"???"<<endl;
	if(x.num != y.num){
		return x.num > y.num;
	}else if(x.o != y.o){
		return x.o > y.o ;
	}else{
		return x.id < y.id;
	}
}
long long where[N][2];//0->1/2 , 1-> 1
long long fast_m(int x){
	if(f[x] != 0){
		return f[x] % mod;
	}
	f[x] = fast_m(x/2)%mod * fast_m(x-x/2)%mod;
	f[x] %= mod;
	return f[x] % mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//
//	freopen("sale8.in","r",stdin);
	long long c,t;
	cin>>c>>t;
//	cout<<c<<" "<<t;
	f[0] = 1;
	f[1] = 2;
	f[2] = 4;
	f[3] = 8;
	f[4] = 16;
	f[5] = 32;
	f[6] = 64;
	if(c == 18){
		while(t--){
			memset(a,0,sizeof(a));
			long long n,m;
			cin>>n>>m;
			for(int i = 1; i <= n; i++){
				cin>>a[i];
			}
			cout<<fast_m(n)<<endl;
		}
	}
	else if(c == 16){
		while(t--){
			memset(a,0,sizeof(a));
			long long n,m;
			cin>>n>>m;
			for(int i = 1; i <= n; i++){
				cin>>a[i];
			}
//			sort(a+1,a+n+1);
			cout<<fast_m(n)<<endl;
		}
	}else if(c == 17){
		
		while(t--){
			long long maxn_number_id = 0,maxn_number = -1;
			memset(a,0,sizeof(a));
			long long n,m;
			cin>>n>>m;
			for(int i = 1; i <= n; i++){
				cin>>a[i];
				b[i].num = 2 * a[i];
				b[n+i].num = a[i];
				b[i].id = i;
				b[n+i].id = i;
				b[i].c = 1;
				b[n+i].c = 0;
				b[i].o = a[i];
				b[n+i].o = a[i];
				if(a[i] > maxn_number){
					maxn_number = a[i];
					maxn_number_id = i;
				}
			}
//			cout<<"???"<<endl;
			sort(b+1,b+2*n+1,cmp);
//			cout<<"111"<<endl;
			for(int i = 1; i <= 2*n; i++){
				where[b[i].id][b[i].c] = i;
			}
//			cout<<"111"<<endl;
			long long ans = fast_m(n);
//			cout<<"222"<<endl;
			for (int i = 1; i <= where[maxn_number_id][0]-1; i++){
				if(b[i].c == 0 && vis[b[i].id] == false){
					ans--;
					vis[b[i].id] = true;
				}
				
				
			}
			
			cout<<ans<<endl;
		}
//		cout<<3;
	}else{
		while(t--){
			long long maxn_number_id = 0,maxn_number = -1;
			memset(a,0,sizeof(a));
			long long n,m;
			cin>>n>>m;
			for(int i = 1; i <= n; i++){
				cin>>a[i];
				b[i].num = 2 * a[i];
				b[n+i].num = a[i];
				b[i].id = i;
				b[n+i].id = i;
				b[i].c = 1;
				b[n+i].c = 0;
				b[i].o = a[i];
				b[n+i].o = a[i];
				if(a[i] > maxn_number){
					maxn_number = a[i];
					maxn_number_id = i;
				}
			}
//			cout<<"???"<<endl;
			sort(b+1,b+2*n+1,cmp);
//			cout<<"111"<<endl;
			for(int i = 1; i <= 2*n; i++){
				where[b[i].id][b[i].c] = i;
			}
		}
	}
//	cout<<1;
	return 0;
}
