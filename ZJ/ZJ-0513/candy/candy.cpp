#include<bits/stdc++.h>
using namespace std;
struct candy{
	long long x,y;
	void swapchange(){
		x^=y;y^=x;x^=y;
		return;
	}
}candies[100005];
int n;
long long minn2=LONG_LONG_MAX;
long long m,m2;
long long sum=0,ans;
long long lastnum;int lastinx;bool lastflag=false;
bool cmpbyx(candy a,candy b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=0;i<n;++i){
		scanf("%lld%lld",&candies[i].x,&candies[i].y);
		minn2=min(minn2,candies[i].x+candies[i].y);
	}
//	printf("minn2:%lld\n",minn2);
	m2=m;
	sort(candies,candies+n,cmpbyx);
	for(int i=0;i<n&&(candies[i].x*2<=minn2||minn2>m2);++i){
		if(m2>=candies[i].x){
			m2-=candies[i].x;
			++ans;
			lastflag=true;
			lastinx=i;
			lastnum=candies[i].x;
			candies[i].swapchange();
		/*	if(lastflag){
				m2-=candies[i].x;
				m2-=lastnum;
				ans+=2;
				printf("buying:%lld,%lld\n",lastnum,candies[i].x);
				candies[i].swapchange();
				candies[lastinx].swapchange();
				lastflag=false;
			}else{
				lastflag=true;
				lastnum=candies[i].x;
				lastinx=i;
				printf("waiting:%lld\n",lastnum);
			}*/
		}else{
			break;
		}
	}
//	printf("ansbuyed:%lld\n",ans);
	m=m2;
//	printf("restm:%lld\n",m2);
	long long ans2=ans;
	ans+=(m2/minn2)*2;
	m2%=minn2;
	if(m2){
//		printf("ans1:%lld\n",ans);
		sort(candies,candies+n,cmpbyx);
//		printf("list:\n");
		for(int i=0;i<n;++i){
//			printf("%lld %lld\n",candies[i].x,candies[i].y);
			if(m2>=candies[i].x){
				m2-=candies[i].x;
				ans++;
			}else{
				break;
			}
		}
//		printf("ans1another:%lld\n",ans);
	}
	if(lastflag){
		ans2--;
		candies[lastinx].swapchange();
		m+=lastnum;
		ans2+=(m/minn2)*2;
		m%=minn2;
		if(m){
			sort(candies,candies+n,cmpbyx);
			for(int i=0;i<n;++i){
				if(m>=candies[i].x){
					m-=candies[i].x;
					ans2++;
				}else{
					break;
				}
			}
		}
//		printf("ans2:%lld\n",ans2);
		ans=max(ans,ans2);
	}
/*	if(lastflag){
		ans2++;
		candies[lastinx].swapchange();
		ans2+=(m/minn2)*2;
		m%=minn2;
		bool gone=false;
		if(m){
			sort(candies,candies+n,cmpbyx);
			for(int i=0;i<n;++i){
				if(m>=candies[i].x){
					m-=candies[i].x;
					ans2++;
				}else{if(gone)break;gone=true;
					//break;
				}
			}
		}
		printf("ans2:%lld\n",ans2);
		ans=max(ans,ans2);
	}*/
	printf("%lld",ans);
	return 0;
}
