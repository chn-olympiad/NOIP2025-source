#include<bits/stdc++.h>
#define int long long
#define forr(i,a,b) for(int i=a;i<=b;i++)
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
pii x[100010];
int a1[100010];
int a2[100010];
pii a[200010];
bool cmp(pii a,pii b){
	return a.fi+a.se<b.fi+b.se;
}
bool cmp2(int a,int b){
	return a<b;
}
bool cmp3(pii a,pii b){
	return a.fi*b.se<b.fi*a.se;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%lld%lld",&n,&m);
	int fl=0;
	forr(i,1,n){
		scanf("%lld%lld",&x[i].fi,&x[i].se);
		if(x[i].fi!=x[i].se) fl=1;
	}
	if(!fl){
		sort(x+1,x+1+n,cmp);
		int ans=0;
		forr(i,1,n){
			if(m>=x[i].fi){
				ans+=m/(x[i].fi);
				m%=(x[i].fi);
			}
		}
		cout<<ans<<'\n';
		return 0;
	}
	if(m*n<=10000000){
		int ans=0;
		int top1=0,top2=0;
		forr(i,1,n){
			a1[++top1]=x[i].fi;//单数 
			a2[++top2]=x[i].fi+x[i].se;//双数 
		}
		sort(a1+1,a1+1+top1,cmp2);
		sort(a2+1,a2+1+top2,cmp2);
		int anss=0;
		forr(ii,0,m){//买单数花费的钱 
			int jj=m-ii;//买双数花费的钱
			int m1=ii,m2=jj;
			forr(i,1,top1){
				if(m1>=a1[i]){
					ans++;
					m1-=a1[i];
				}
			}
			forr(i,1,top2){
				if(m2>=a2[i]){
					ans+=m2/a2[i]*2;
					m2%=a2[i];
				}
			}
			anss=max(anss,ans);
			ans=0;
		}
		printf("%lld\n",anss);
		return 0;
	}
	//70分 
	int ans=0;
	int top=0;
	forr(i,1,n){
		a[++top].fi=x[i].fi; 
		a[top].se=1;
		a[++top].fi=x[i].fi+x[i].se; 
		a[top].se=2;
	}
	sort(a+1,a+1+top,cmp3);
//	forr(i,1,top){
//		cout<<a[i].fi<<' '<<a[i].se<<'\n';
//	}
	forr(i,1,top){
		if(m<a[i].fi) continue;
		if(a[i].se==1){
			ans++;
			m-=a[i].fi;
			
		}else{
			ans+=m/a[i].fi*2;
			m%=a[i].fi;
		}
//		cout<<m<<'\n';
	}
	printf("%lld\n",ans);
//	int ans=0;

	/*
	
2 10
4 1
3 3


3 15
1 7
2 3
3 1
	*/
	return 0;
} 
