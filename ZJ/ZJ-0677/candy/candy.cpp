#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,ans;
long long l=1e18+5;
bool deng=0,da=0;
struct aaa{
	long long x,y,zong;
	bool ji;
}a[N];
bool cmp(aaa ll1,aaa ll2){
	if(ll1.x!=ll2.x)return ll1.x<ll2.x;
	else{
		return ll1.zong<ll2.zong;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].zong=a[i].x+a[i].y;
		if(a[i].x>a[i].y){
			deng=1;
		}else if(a[i].x<a[i].y){
			deng=1;da=1;
			a[i].ji=1;
		}
		if(a[i].zong<l)l=a[i].zong;
	}
	sort(a+1,a+1+n,cmp);
	if(deng==0){
		ans=m/(a[1].x);
		cout<<ans;
		return 0;
	}
	/*if(da==0){
		ans=m/(l)*2;
		long long z=m%l,ans2=0,i=1;
		while(z){
			if(z>a[i].x){
				ans2++;
				z-=a[i].x;
			}
			else break;
			if(a[i].y<a[i+1].x){
				if(a[i].y<z){
					ans2++;
					z-=a[i].y;
				}else{
					break;
				}
			}else{
				i++;
			}
		}
		cout<<ans+ans2;
		return 0;
	}*/
	ans=m/(l)*2;
	long long z=m%l,ans2=0,i=1;
	//cout<<z<<" ";
	while(z){
		if(z>=a[i].x){
			ans2++;
			z-=a[i].x;
			//cout<<ans2<<' '<<z<<" "<<i<<"x ";
		}else break;
		if(a[i].y<a[i+1].x){
			//cout<<"ll";
			if(a[i].y<=z){
				ans2++;
				z-=a[i].y;
				//cout<<ans2<<" "<<z<<" "<<i<<"y ";
			}else{
				break;
			}
		}else{
			//cout<<"ii";
			i++;
		}
	}
	cout<<ans+ans2;
	return 0;
}
