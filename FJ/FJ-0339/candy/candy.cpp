#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+52;
struct sweet{
	long long a,b,sum;
}candy[N];
long long f[N],all;
bool cmp_sum(sweet x,sweet y){
	return x.sum < y.sum;
}
//priority_queue<long long> q;
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
	
	
	long long n,m;
	cin>>n>>m;
	for(int i = 1; i <= n; i++){
		cin>>candy[i].a>>candy[i].b;
		f[i] = candy[i].a;
		candy[i].sum = candy[i].a + candy[i].b;
		all += candy[i].a;
	}
	sort(candy+1,candy+n+1,cmp_sum);
	sort(f+1,f+n+1);
	long long ans = 0;
	ans += (m / candy[1].sum) * 2;
//	cout<< m / candy[1].sum<<endl;
	m %= candy[1].sum;
	long long remem = m,reans = ans;
	for(int i = 1; i <= n && m > 0; i++){
		if(m >= f[i]){
			m -= f[i];
			ans ++;
		}else break;
	}
	while(reans >= 2){
		reans -= 2;
		remem += candy[1].sum;
		long long this_ans = reans,this_m = remem;
		long long ijk;
		for(ijk = 1; ijk <= n && this_m > 0; ijk++){
			if(this_m >= f[ijk]){
				this_m -= f[ijk];
				this_ans++;
			}else break;
		}
		ans = max(ans,this_ans);
		if(ijk > n){
			break;
		}
	}
	
//	cout<<ans<<" "<<reans<<endl;
	
	cout<<ans<<endl;
	return 0;
}
