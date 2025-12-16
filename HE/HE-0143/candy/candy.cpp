#include<iostream>
#include<algorithm>
#define ull unsigned long long 
using namespace std;
struct tang{
	ull num;
	ull pri;
	ull kind;
};
bool cmp(tang a,tang b){
	return (double)(a.pri)/(double)(a.num) < (double)(b.pri)/(double)(b.num);
}
ull m,lm,ans=0;
int n;
tang a[300050];
int fir[100050],se[100050];
int buyf[200050];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ull x,y;
	for(int i=1;i<=n;++i){
		cin>>x>>y;
		fir[i]=x;
		se[i]=y;
		a[i].pri=x;
		a[i].num=1;
		a[i].kind=i;
		a[i+n].pri=x+y;
		a[i+n].num=2;
		a[i+n].kind=i;
		a[i+n+n].pri=y;
		a[i+n+n].num=1;
		a[i+n+n].kind=i+n;
	}
	sort(a+1,a+1+n+n+n,cmp);
	
	while(1){
		lm=m;
		for(int i=1;i<=n+n+n;++i){
			if(a[i].num==1){
//			cout<<"a"<<a[i].pri<<' '<<a[i].kind<<' '<<ans<<' '<<m<<endl;
				if(a[i].kind>n){
					if(buyf[a[i].kind-n]!=1) continue;
					if(m<se[a[i].kind-n]) continue;
					ans+=1;
					m-=se[a[i].kind-n];
					buyf[a[i].kind-n]=2;		
				}
				else{
					if(buyf[a[i].kind]==1) continue;
					if(m<fir[a[i].kind]) continue;
					ans+=1;
					m-=fir[a[i].kind];
					buyf[a[i].kind]=1;			
				} 

				
			}
			else if(a[i].num==2){
				if(buyf[a[i].kind]==1){
					if(m<se[a[i].kind]) continue;
					ans+=1;
					m-=se[a[i].kind];
				}
				ans+=(m/a[i].pri)*a[i].num;
				m-=(m/a[i].pri)*a[i].pri;
				buyf[a[i].kind]=2;
//				cout<<"b"<<a[i].pri<<' '<<a[i].kind<<' '<<ans<<' '<<m<<endl;
			}
	
		}
//		cout<<"------------------------------------"<<endl;
		if(lm==m) break;
	}
	cout<<ans<<endl;
	return 0;
}
