#include<bits/stdc++.h>
using namespace std;
long long m,n,ans = 0,ans1,k;
int cnt,pos_wmin;
struct pp{
	int x,y,w,pos;
}p[100010];
bool cmp(pp aa,pp bb){
	if(aa.w != bb.w) return aa.w < bb.w;
	else return aa.x > bb.x;
}
bool cmp1(pp aa,pp bb){
	return aa.x < bb.x;
}
void check()
{
	for(int i = 1 ;i <= n ;i ++){
		if(m >= p[i].x){
			ans++;
			m -= p[i].x;
		}	
	}
	for(int i = 1 ;i <= n ;i ++){
		if(p[i].pos == pos_wmin) swap(p[i].x,p[i].y);
		if(k >= p[i].x){
			ans1++;
			k -= p[i].x;
		}	
	}
	ans = max(ans,ans1);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	
	for(int i = 1; i <= n ;i++){
		int a, b;
		scanf("%d%d",&a,&b);
		p[i].x = a;
		p[i].y = b;
		p[i].w = a + b;
		p[i].pos = i;
	}
	
	sort(p + 1,p + n + 1,cmp);
	int w_wmin = p[1].w;
	int y_wmin = p[1].y;
    pos_wmin = p[1].pos;
//	cout << w_wmin;
//	for(int i = 1 ;i <= n ;i ++) cout << p[i].w << endl;
//	cout<<m<<endl;
	sort(p + 1,p + n + 1,cmp1);
//	
	for(int i = 1 ;i <= n ;i += 2){
		if(i > n) break;
		if(p[i].pos == pos_wmin){
			i++;
			if(i + 1 > n) break;
			if(p[i].x + p[i + 1].x >= w_wmin || m < p[i].x + p[i + 1].x) break;
			m -= (p[i].x + p[i + 1].x);
			ans += 2;
			cnt += 3;
			
		} 
		else if(p[i + 1].pos == pos_wmin){
			if(i + 2 > n) break;
			if(p[i].x + p[i + 2].x >= w_wmin || m < p[i].x + p[i + 2].x) break;
			m -= (p[i].x + p[i + 2].x);
			ans += 2;
			cnt += 3;
			i++;
		}
		else{
			if(p[i].x + p[i + 1].x >= w_wmin|| m < p[i].x + p[i + 1].x) break;
			m -= (p[i].x + p[i + 1].x);
			ans += 2;
			cnt += 2;
		}
	}
//	cout<<ans<<endl;
	for(int i = 1;i <= cnt;i ++) if(p[i].pos != pos_wmin) swap(p[i].x,p[i].y);
    if(m > w_wmin){
    	int t;
    	t = (m/w_wmin)*2;
		m -= (t*w_wmin)/2;
		ans += t;
//		cout << t << endl;
	}
	k = m + y_wmin;
	ans1 = ans - 1;
	
//	cout << m << " " << ans << endl;
	sort(p + 1,p + n + 1,cmp1);
	check();
//	for(int i = 1 ;i <= n ;i ++) cout << p[i].x << endl;
	for(int i = 1 ;i <= n ;i ++){
		if(m >= p[i].x){
			ans++;
			m -= p[i].x;
		}	
	}
	
	printf("%lld",ans);
	return 0;
} 
