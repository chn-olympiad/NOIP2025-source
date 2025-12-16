#include<bits/stdc++.h>
#define ll long long
#define For(i, j, k) for(int i=j;i<=k;i++)
using namespace std;

const int N = 1e5+5;
bool M1;
int n;
ll m;
struct candy{
	ll a,b;
}lis[N];

bool cmp(candy a, candy b){
	return a.a<b.a;
}

ll M = -1;
ll ans;
int vis[N];
struct node{
	ll v;
	int id;
}A[N];
int cnt;
bool M2;
bool cmp2(node a, node b){
	return a.v > b.v;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//cout << (&M2-&M1)/1024.0/1024.0;
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> n >> m;
	For(i, 1, n){
		cin >> lis[i].a >> lis[i].b;
		M = min(M, lis[i].a+lis[i].b);
		if(M==-1)M=lis[i].a+lis[i].b;
	}
	sort(lis+1,lis+n+1,cmp);
	For(i, 1, n){
		if(lis[i].a*2<=M){
			m -= lis[i].a;
			A[++cnt].v = lis[i].a;
			A[cnt].id = i;
			ans++;
			vis[i] = 1;
		}
	}
	ans += m/M*2;
	m = m%M;
	sort(A+1,A+cnt+1,cmp2);
	int ii = 1;
	while(ii<=cnt&&m+A[ii].v>=M){
		m = (m+A[ii].v)%M;
		ans ++;
		vis[A[ii].id] = 0;
		ii ++;
	}
	For(i, 1, n){
		if(m>=lis[i].a&&vis[i]==0){
			m -= lis[i].a;
			ans ++;
		}
	}
	cout << ans << "\n";
	return 0;
} 

