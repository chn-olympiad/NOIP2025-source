#include<bits/stdc++.h>
using namespace std;
long long n,m,ind,minn=LLONG_MAX,ans;
struct node{
	int a,b;
}f[100005];
//bool cnt[100005];
bool cmp(node x,node y){
	return x.a < y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> f[i].a >> f[i].b;
	}
	sort(f+1,f+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(minn >= 0ll+f[i].a+f[i].b){
			minn = 0ll+f[i].a+f[i].b;
		}
	}
	for(int i=1;i<=n;i++){
//		if(i != a_ind && i+1 != a_ind){
			if(f[i].a + f[i+1].a < minn && f[i].a + f[i+1].a <= m && i+1<=n){
//				cnt[i] = 1,cnt[i+1] = 1;
				ans += 2;
				m -= f[i].a + f[i+1].a;
				i++;
				ind = i;
			}
			else break;
//		}
	}
//	printf("m=%lld ans=%lld\n",m,ans);
	ans += m/minn*2;
	m %= minn;
//	printf("min=%lld fmin=%d m=%lld ans=%lld ind=%lld\n",minn,f[1].a,m,ans,a_ind);
//	for(int i=1;i<=n;i++){
//		cout << f[i].a <<" "<<f[i].b<<endl;
//	}
	if(f[ind+1].a <= m||m+f[ind].a >= minn) ans++;
	cout << ans;
} 
