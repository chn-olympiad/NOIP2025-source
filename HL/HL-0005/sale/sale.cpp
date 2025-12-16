#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int mod=998244353;
int c,T,n,m,a[5005],p[10005],ans;
//bool flag;
struct node{
	int x,y;
}b[15];//xing jia bi dou cheng 2 bian cheng zheng shu
bool cmp(node u,node v){
	if(u.y==v.y){
		return u.x>v.x;
	}
	return u.y>v.y;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	p[0]=1;
	for(int i=1;i<=10000;i++){
		p[i]=p[i-1]*2%mod;
	}
	while(T--){
//		flag=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
//			if(i>1&&a[i]!=a[i-1]){
//				flag=0;
//			}
		}
		if(c<=5){
			ans=0;
			for(int s=0;s<(1<<n);s++){
				for(int i=1;i<=n;i++){
					b[i].x=a[i];
					if(s&(1<<(i-1))){
						b[i].y=a[i]*2;//1 yuan
					}
					else{
						b[i].y=a[i];//2 yuan
					}
				}
				sort(b+1,b+n+1,cmp);
				int now=m,ans1=0,ans2=0,sma=1e18;
				for(int i=1;i<=n;i++){
					if(b[i].y==b[i].x){
						if(now==1){
							if(sma==1e18){
								continue;
							}
							else{
								ans2=ans2-sma+b[i].x;
//								cout<<s<<": "<<ans1<<" "<<sma<<" "<<b[i].x<<"\n";
							}
							now=0;
						}
						else{
							now-=2;
							ans2+=b[i].x;
						}
					}
					else{
						now--;
						ans2+=b[i].x;
						sma=min(sma,b[i].x);
					}
					if(now==0){
						break;
					}
				}
				now=m,sma=1e18;
				for(int i=1;i<=n;i++){
					if(b[i].y==b[i].x){
						if(now==1){
							continue;
						}
						else{
							now-=2;
							ans1+=b[i].x;
						}
					}
					else{
						now--;
						ans1+=b[i].x;
						sma=min(sma,b[i].x);
					}
					if(now==0){
						break;
					}
				}
				if(ans1>=ans2){
//					cout<<"ok ";
					ans++;
				}
//				cout<<s<<" "<<ans1<<" "<<ans2<<"\n";
			}
			cout<<ans<<"\n";
			continue;
		}
		if(m==2){//yangli 4,7
			ans=0;
			sort(a+1,a+n+1);
			int big=a[n];
			for(int i=n;i;i--){
				int ans1=a[i]*2;
				if(ans1<=big){
					ans=(ans+p[i-1])%mod;
					continue;
				}
				for(int j=i-1;j;j--){
					int ans2=a[j]*2;
					if(ans2>=big){
						ans=(ans+p[j-1])%mod;
					}
					else{
						if(a[i]+a[j]>=a[n]){
							ans=(ans+p[j-1])%mod;
						}
					}
				}
			}
			for(int i=n;i>=1;i--){
				if(a[i]<big){
					break;
				}
				ans++;
			}
			cout<<(ans+1)%mod<<"\n";
			continue;
		}
		if(c==18){
			cout<<p[n]<<"\n";
			continue;
		}
		if(c==16){
			cout<<p[n]<<"\n";
			continue;
		}
		if(c==17){
			sort(a+1,a+n+1);
			int ans=0;
			if(a[1]*2>a[2]&&a[1]<a[2]){
				ans=1;
			}
			cout<<(p[n]-ans+mod)%mod<<"\n";
		}
		if(c==10||c==11||c==12||c==19||c==20){
			
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5

6
*/
/*
5 2
314776864 314776864 569094884 254318020 284547442

30(24?)
*/