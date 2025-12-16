#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
long long n,m;
long long ans=0;
bool fc[10005]={0};// fc was saved the candy num;
struct cd{
    int l,r,s,xu;
}a[10005];

bool cmp(cd x,cd y)
{
		if(!fc[x.xu]){
			if(!fc[y.xu]) return x.l<y.l;
			else return x.l<y.r;
		}
		else{
			if(!fc[y.xu]) return x.r<y.l;
			else return x.r<y.r;
		}
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long best=9999999999999;
    for(int i=1;i<=n;i++){
        cin>>a[i].l>>a[i].r;
        a[i].s=a[i].l+a[i].r;
        a[i].xu=i;
        if(a[i].s<best)
        {
            best=a[i].s;
            //num=i;
        }
    }
    ans+=(m/best)*2;//tanxin
    
    int mm=m%best;
    if(mm>0){
		while(1){
			sort(a+1,a+n+1,cmp);
			if(!fc[a[1].xu]){
				if(a[1].l<=mm){
					fc[a[1].xu]=1;
					ans++;
					mm-=a[1].l;
					
				}
				else break;
			}
			else {
				if(a[1].r<=mm){
					fc[a[1].xu]=0;
					ans++;
					mm-=a[1].r;
				}
				else break;
			}
		}
	}
	cout<<ans;
    return 0;
}
