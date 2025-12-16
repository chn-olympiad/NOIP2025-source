#include<bits/stdc++.h>
using namespace std;
long long ans=0;
long long n,m;
long long maxn=0;
long long tianming[5001];
double zk[5001];
struct kol{
	double zk;
	long long yj;
	long long xianjia;
	long long bianhao;
	bool zt;
};
kol zanshi[5001];//定价 
bool mlb(kol x,kol y){
	return x.zk>y.zk;
}
bool blm(kol x,kol y){
	return x.yj>y.yj;
}
void maxnd(){
	int zong=m;
	sort(zanshi,zanshi+n,blm);
	for(int i=0;i<n;i++){
		if(zong>=zanshi[i].xianjia){
			zong-=zanshi[i].xianjia;
			maxn+=zanshi[i].yj;
		}
	}
}
long long sale(long long zong){
	long long ansd=0;
	for(int i=0;i<n;i++){
		zanshi[i].zk=(zanshi[i].yj*1.0)/zanshi[i].xianjia;
	}
	sort(zanshi,zanshi+n,mlb);
	for(int i=0;i<n;i++){
		if(zanshi[i].zt!=false){
			if(zong>=zanshi[i].xianjia){
				if(i<n-1){
					if(zanshi[i].zk==zanshi[i+1].zk){//性价比同 
						if(zanshi[i].yj==zanshi[i+1].yj){//性价比 原价同 
							if(zanshi[i].bianhao<zanshi[i+1].bianhao){
								zanshi[i+1].zt=false;
								zong-=zanshi[i].xianjia;
								ansd+=zanshi[i].yj;
							}
							else{
								zanshi[i].zt=false;
								zong-=zanshi[i+1].xianjia;
								ansd+=zanshi[i+1].yj;
							}
						}
						else{
							if(zanshi[i].yj>zanshi[i+1].yj){
								zanshi[i+1].zt=false;
								zong-=zanshi[i].xianjia;
								ansd+=zanshi[i].yj;
							}
							else{
								zanshi[i].zt=false;
								zong-=zanshi[i+1].xianjia;
								ansd+=zanshi[i+1].yj;
							}
						}
					}
					
				}
				zong-=zanshi[i].xianjia;
				ansd+=zanshi[i].yj;
			}
		}
		
	}
	return ansd;
} 
int dp2(long long yu){
	if(yu==n-1){
		long long j=sale(m);
		maxn=0;
		maxnd();
		if(j==maxn){
			ans++;
		}
		return 0;
	}
	zanshi[yu].xianjia=2;
	dp2(yu+1);
	zanshi[yu].xianjia=1;
	dp2(yu+1);
}
int dp1(long long yu){
	if(yu==n-1){
		long long j=sale(m);
		maxn=0;
		maxnd();
		if(j==maxn){
			ans++;
		}
		return 0;
	}
	zanshi[yu].xianjia=1;
	dp1(yu+1);
	zanshi[yu].xianjia=2;
	dp1(yu+1);
}
bool mbl(long long x,long long y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		long long mdian[n+1];
		for(int i=0;i<n;i++){
			cin>>zanshi[i].yj;
			zanshi[i].bianhao=i;
			zanshi[i].zt=true;
		}
		dp1(0);
		dp2(0);
		ans%=998244353;
		cout<<ans<<endl;
	}

} 
/*
0 1
3 2
1 3 5
*/
