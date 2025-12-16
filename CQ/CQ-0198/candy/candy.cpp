#include<bits/stdc++.h>
using namespace std;
long long n,m,maxn=1e18,ans=0;
struct node{
	long long l,r,num;
}a[100060];
bool cmp(node a,node b){
	if(a.l==b.l) return a.r<b.r;
	return a.l<b.l;
}
int main(){
	freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i].l>>a[i].r;
		a[i].num=a[i].l+a[i].r;
		maxn=min(maxn,a[i].num);
	}
	while(m>0){
		sort(a+1,a+n+1,cmp);
		long long minn=a[1].l+a[2].l;
		if(minn<=maxn){
			if(m>=minn){
				m-=minn;
				ans+=2;
				swap(a[1].l,a[1].r);
				swap(a[2].l,a[2].r);
			}
			else{
				if(m>=a[1].l) ans++;
				m-=a[1].l;
				swap(a[1].l,a[1].r);	
			}
		}
		else{
			if(m>=maxn){
				ans+=2;
				m-=maxn;
			}
			else{
				if(m>=a[1].l) ans++;
				m-=a[1].l;
				swap(a[1].l,a[1].r);	
			}
		}
	}
	cout<<ans;
	return 0;
} 
