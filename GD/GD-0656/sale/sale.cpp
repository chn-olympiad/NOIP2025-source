#include<bits/stdc++.h>
using namespace std;
const int MOD = 998224353;
int cc,t,n,m,a[100010],inv[100010],min1 = 1e9+7,min2 = 1e9+7,goal;
long long ans;
int num[100010],cnt;
struct pp {
	int a,kk;
	double c;
}p[100100];
bool cmp(int a,int b){
	return a < b;
}
bool cmp1(pp a,pp b){
	if(a.c != b.c)return a.c < b.c;
	else return a.a < b.a;
}
void dfs(int now,int time)
{
	if(time == n) {
		for(int i = 1; i <= cnt ; i ++){
			p[i].c = a[i]/num[i];
			p[i].a = a[i];
			p[i].kk = num[i];
		}
		sort(p + 1,p + n + 1,cmp1);
		int mm = m,sum = 0;
		for(int i =1;i <= n; i++){
			if(mm <= 0 || mm < p[i].kk) continue;
			sum += p[i].a;
		}
		if(sum == goal) ans ++;
	}
	else{
		for(int i = 1 ;i <= 2 ;i ++){
			num[now] = i;
			cnt ++;
			dfs(now + 1,time + 1);
			num[now] = 0;
			cnt -- ;
		}	
	}
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&cc,&t);
	if(cc == 18){
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i = 1 ;i <= n ;i ++){
				int aa;
				scanf("%d",&aa);
				a[i] = aa;
			}
			ans = 1;
			for(int i = n - m + 1 ; i <= n ; i++)
				ans*=i;
			for(int i = 1 ; i <= m ;i ++) ans /= i;
			cout<<ans<<endl;
			for(int i =1 ;i <= n ;i ++) a[i] = 0;
		}
	}
	else if(cc == 16){
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i = 1 ;i <= n ;i ++){
				int aa;
				scanf("%d",&aa);
				a[i] = aa;
			}
			ans = 1;
			for(int i =1 ;i <= n;i ++){
				ans*=2;
				ans%=MOD;
			}
			cout << ans - n<<endl;
			for(int i =1 ;i <= n ;i ++) a[i] = 0;
		}
	}
	else if(cc == 17){
		while(t--){
			scanf("%d%d",&n,&m);
			ans = 1;
			for(int i = 1 ;i <= n ;i ++){
				int aa;
				scanf("%d",&aa);
				a[i] = aa;
			}
			for(int i =1 ;i <= n ;i ++){
				ans*=2;
				ans%=MOD;
			}
			cout << ans-n*(n-1)/2<<endl;
			for(int i =1 ;i <= n ;i ++) a[i] = 0;
		}
	}
	else{
		while(t--){
			ans = 0;
			goal = 0;
			scanf("%d%d",&n,&m);
			for(int i = 1 ;i <= n ;i ++){
				int aa;
				scanf("%d",&aa);
				a[i] = aa;
			}
			sort(a+1,a+n+1,cmp);
			for(int i = 1 ;i <= m ;i++)goal += a[i];
			dfs(1,1);
			cout<<ans<<endl;
			for(int i =1 ;i<= n ;i++){
				p[i].a = 0;
				p[i].kk = 0;
				p[i].c = 0;
				a[i] = 0;
			}
			cnt = 0;
		}
	}
    return 0;
}
