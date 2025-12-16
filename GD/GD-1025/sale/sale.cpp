#include<bits/stdc++.h> 
#define pi pair<int,int>
#define fi first
#define se second
using namespace std;
typedef long long ll;
const int N=5e3+100,mod=998244353;
int c,t,n,m;
int C[N][N],mi[N];
int a[N];
ll ans;
void fact(){
	C[0][0]=1;
	for(int i=1;i<=N-10;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod; 
	}
	mi[0]=1;
	for(int i=1;i<=N-10;i++)
		mi[i]=mi[i-1]*2%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	fact();
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+1+n);
		ans=0;
		if(c==18){
			cout<<mi[n]<<"\n";
		}else if(c==19||c==20||10<=c&&c<=12){
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					int r=n-i-m+2;
					if(r<0) continue;
					ans=(ans+C[j-i-1][r])%mod;
				}
			}
			cout<<mi[n]-ans<<"\n";
		}else if(n<=10){
			int tot=(1<<n);
			for(int i=0;i<tot;i++){
				vector<pi> v;
				for(int j=1;j<=n;j++)
					if(i>>(j-1)&1)
						v.push_back({a[j],2});
					else v.push_back({2*a[j],1});
				sort(v.begin(),v.end());
				int s=0;
				for(int j=n;j>=1;j--){
					s+=v[j-1].se;
//					cout<<v[j-1].fi*v[j-1].se/2<<"/"<<v[j-1].se<<endl;
					if(s<0) break;
					if(j>1&&v[j-2].fi*v[j-2].se>v[j-1].fi*v[j-1].se&&m-s==1){
						ans++;
						break;
					}
				}
			}
			cout<<mi[n]-ans<<"\n";
		}else if(m==2){
			priority_queue<int> q;
			q.push(a[n]);
			for(int i=n-1;i>=1;i--){
				if(q.top()<2*a[i]) ans++;
				else break;
				q.push(a[n]);
			}
			cout<<mi[n]-ans<<"\n";
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5

*/
