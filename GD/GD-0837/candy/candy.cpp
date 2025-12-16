#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct str{
	long long x,y;
}s[N];
bool cmp(str a,str b){
	return a.x<b.x;
}
long long n,m,h=1e9,a,b,sum=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].x>>s[i].y;
		if(s[i].x+s[i].y==h){
			if(s[i].x<a){
				h=s[i].x+s[i].y;
				a=s[i].x;
				b=s[i].y;
			}
		}
		if(s[i].x+s[i].y<h){
			h=s[i].x+s[i].y;
			a=s[i].x;
			b=s[i].y;
		}
	}
	sort(s+1,s+1+n,cmp);
	long long t=a;
	for(int i=1;i<=n;i+=2){
		if(s[i].x+s[i+1].x<=h&&s[i].x+s[i+1].x<=m&&s[i].x!=0&&s[i+1].x!=0){
			if(s[i].x==a||s[i+1].x==a){
				t=b;
			}
			m-=s[i].x+s[i+1].x;
			sum+=2;
		}else break;
	}
	while(m>=t){
		m-=t;
		sum++;
		if(t==a)t=b;
		else t=a;
	}
	cout<<sum;
	return 0;
}
