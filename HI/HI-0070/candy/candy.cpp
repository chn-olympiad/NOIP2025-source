#include <bits/stdc++.h>
using namespace std;
long long n,m;
struct node{
	long long x,y,id;
}a[100005],b[100005];
bool cmp(node x,node y){
	return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
long long ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m; 
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		b[i].x=a[i].x,b[i].y=a[i].y,b[i].id=a[i].id;
	}
	sort(a+1,a+n+1,cmp);
	int miz=a[1].id,cnt=1;
	sort(b+1,b+n+1,cmp2);
	for(int i=m/(a[1].x+a[1].y)*2;(i>=0);i--){
		long long res=0,p=m;
		if(i%2){
			res+=(i);
			p-=(a[1].x+a[1].y)*((i+1)/2);
			p+=a[1].y;
			int cnt=1; 
			while(p>0&&cnt<=n){
				if(b[cnt].x>b[cnt].y){
					int q=(p/(b[cnt].x+b[cnt].y));
					res+=2*q;
					p-=q*(b[cnt].x+b[cnt].y);
					if(p>b[cnt].x) {
						res++;
					}
					break;
				}
				else if(b[cnt].y<b[cnt+1].x){
					int q=(p/(b[cnt].x+b[cnt].y));
					res+=2*q;
					p-=q*(b[cnt].x+b[cnt].y);
					if(p>b[cnt].x) {
						res++;
					}
					break;
				}
				else{
					if(p>b[cnt].x){
						p-=b[cnt].x;
						res++;
						cnt++;
					}
					else break;
				}
			}
		}
		else{
			res+=i;
			p-=(a[1].x+a[1].y)*(i/2);
			int cnt=1; 
			while(p>0&&cnt<=n){
				if(b[cnt].x>b[cnt].y){
					int q=(p/(b[cnt].x+b[cnt].y));
					res+=2*q;
					p-=q*(b[cnt].x+b[cnt].y);
					if(p>b[cnt].x) {
						res++;
					}
					break;
				}
				else if(b[cnt].y<b[cnt+1].x){
					int q=(p/(b[cnt].x+b[cnt].y));
					res+=2*q;
					p-=q*(b[cnt].x+b[cnt].y);
					if(p>b[cnt].x) {
						res++;
					}
					break;
				}
				else{
					if(p>b[cnt].x){
						p-=b[cnt].x;
						res++;
						cnt++;
					}
					else break;
				}
			}
		}
		ans=max(ans,res);
	}
	cout<<ans;
	return 0;
}

