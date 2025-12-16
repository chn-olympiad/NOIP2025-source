#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
typedef long long ll;
ll n,m;
struct jiegou{
	ll v1,v2;
}candy[N];
int s[2*100009];
ll value[N];
bool cmp(jiegou x,jiegou y){
	if(x.v1==y.v2) return x.v2<y.v2;
	return x.v1 < y.v1;
}
int mm=0;
ll dp[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","W",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++) {
		cin >> candy[i].v1 >> candy[i].v2;
		dp[i]=candy[i].v1+candy[i].v2;
		if(candy[i].v1!=candy[i].v2) mm=1;
		value[i]=candy[i].v1;
		s[i]++;
	}
	ll cnt=0;
	if(n==1){
		while(m>=0){
			m-=value[1];
			if(m>=0){
				cnt++;
				s[1]++;
				if(s[1]%2==0) value[1]=candy[1].v2;
				else value[1]=candy[1].v1;
			}
			else break;
		}
		cout << cnt;
	}
	else if(n==2)
	{
		int yu;
		if((candy[1].v1+candy[1].v2)>(candy[2].v1+candy[2].v2))
		{
			cnt=(m/(candy[2].v1+candy[2].v2))*2;
			yu=m%(candy[2].v1+candy[2].v2);
		}
		else {
			cnt=(m/(candy[1].v1+candy[1].v2))*2;
			yu=m%(candy[1].v1+candy[1].v2);
		} 
		while(yu>=0)
		{
			if(value[1]<value[2]) yu-=value[1];
			else yu-=value[2];
			if(yu>=0){
				cnt++;
				if(value[1]<value[2]) s[1]++;
				else s[2]++;
				if(s[1]%2==0) value[1]=candy[1].v2;
				else value[1]=candy[1].v1;
			}
			else break;
		}
		cout << cnt;
	}
	else if(mm==0){
		sort(candy+1,candy+n+1,cmp);
		cnt=m/candy[1].v1;
		cout << cnt;
	}
	else{
		sort(dp+1,dp+n+1);
		cnt=(m/dp[1])*2;
		ll yu=m%dp[1];
		sort(candy+1,candy+n+1,cmp);
		int i=1;
		while(yu>=0){
			if(yu-candy[1].v1<0) break;
			else{
				s[1]++;
				value[1]=candy[1].v2;
				yu-=candy[1].v1;
				cnt++;
			}
			if(candy[i].v2<candy[i+1].v1) yu-=value[i];
			else yu-=value[i+1];
			if(yu>=0){
				cnt++;
				if(candy[i].v2<candy[i+1].v1){
					s[i]++;
					if(s[i]%2==1) value[i]=candy[i].v1;
					else value[i]=candy[i].v2;
					i++;
				}
				else{
					i++;
					s[i]++;
					if(s[i]%2==1) value[i]=candy[i].v1;
					else value[i]=candy[i].v2;
				}
			}
			else break;
		}
		cout << cnt;
	}
	return 0;
}
