#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+3;
int n,sa,m;
struct node{
	int ji,ou;
}can[N];
bool cmp(node a,node b){
	return a.ji<b.ji;
}
bool cmp1(node a,node b){
	return a.ji+a.ou<b.ji+b.ou;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> can[i].ji >> can[i].ou;
		if(can[i].ji!=can[i].ou) sa=1;
	}
	if(sa==0){
		sort(can+1,can+1+n,cmp);
		cout << m/can[1].ji;
		return 0;
	}
	sort(can+1,can+1+n,cmp1);
	int sum=can[1].ji+can[1].ou;
	int t=m/sum;
	if(m%sum==0){
		cout << t*2;
	}
	else{
		int res=m-t*sum;
		t*=2;
		sort(can+1,can+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(can[i].ji>res){
				if(can[i].ji+can[i+1].ji<sum){
					res=res+sum-can[i].ji-can[i+1].ji;
					i++;
					continue;
				}
				else break;
			}
			res-=can[i].ji;
			t++;
		}
		cout << t;
	}
	return 0;
} 
