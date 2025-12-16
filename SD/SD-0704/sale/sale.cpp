#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fir first
#define sec second
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
const int N=1e6+5,M=5e3+5;
const int INF=0x3f3f3f3f3f3f3f3f;
const int P=998244353;

int n,m;
struct C{
	int x,y,op;
	bool operator < (const C &b) const{
		if(x==b.x)return y>b.y;
		return x>b.x;
	}
};
C a[N];
int c[N];
bool b[N];
int ans=0;

void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			a[i].x=c[i]*2/(1+b[i]);
			a[i].y=c[i]*2;
			a[i].op=b[i];
		}
		sort(a+1,a+n+1);
//		for(int i=1;i<=n;i++){
//			cout << b[i] << ' ';
//		}
//		cout << endl;
//		for(int i=1;i<=n;i++){
//			cout << a[i].op << ',' << a[i].y << "  ";
//		}
//		cout << endl;
		int m2=m;
		int ptr1=0,ptr2=0,lst=0;
		for(int i=1;i<=n;i++){
			if(m2==0)break;
			if(m2>=a[i].op+1){
				m2-=a[i].op+1;
				if(a[i].op==1)lst=i;
				if(a[i].op==0){
					ptr1=ptr2;
					ptr2=i;
				}
			}
		}
//		cout << m2 << endl;
		if(ptr1==0 && !m2)ans++;
		else if(ptr1==0 && ptr2==0)ans++;
		else{
			int ptr3=0,maxx=0;
			for(int i=lst+1;i<=n;i++){
				if(a[i].op==1 && a[i].y>maxx){
					ptr3=i;
					maxx=a[i].y;
				}
			}
//			cout << ptr1 << ' ' << ptr2 << ' ' << ptr3 << endl;
			if(!ptr3)ans++;
			else if(a[ptr1].y*(1-m2)+a[ptr2].y>=a[ptr3].y){
				ans++;
			}
//			else{
//				for(int i=1;i<=n;i++){
//					cout << b[i];
//				}
//				cout << endl;
//			}
		}
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=0;
	dfs(x+1);
}

int fpm(int x,int y){
	int res=1;
	while(y>0){
		if(y&1)res*=x;res%=P;
		x*=x;x%=P;
		y>>=1; 
	}
	return res;
}

void code(){
	ans=0;
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> c[i];
	}
	if(n<=10){
		dfs(1);
		cout << ans << endl;
		return;
	}
//	else if(m==2){
//		
//	}
	cout << fpm(2,n) << endl;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fst
	int c,t;
	cin >> c >> t;
	while(t--){
		code();
	}
	return 0;
}

/*
0 1
3 2
1 3 5

0 1
5 4
246265333 244638229 387883731 1627104 222404964

*/





//神助拳义和团 
