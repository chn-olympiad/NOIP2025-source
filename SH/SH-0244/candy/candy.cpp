#include<bits/stdc++.h>
using namespace std;
int n,mi,cnt,z=0,mix,mis;
long long m,ans=0,c=1,sum=0,an=0,mm;
struct N{
	int x,y,id;
	long long s;
}a[100005];
bool cmp1(N p,N q){
	return p.x<q.x;
}
bool cmp2(N p,N q){
	return p.s<q.s;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	mm=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		a[i].id=i;
	}
	if(n==1){
		/*
		int k=0;
		c=m;
		if(k==0)
		while(c>=x[k][1]){
			c-=x[k][1];
			k=(k+1)%2;
			ans++;
		}
		*/
		ans=m/a[1].s;
		ans*=2;
		if(m%a[1].s>=a[1].x)ans++;
		cout<<ans;
	}
	/*
	else if(n==2){
		
	}
	else if()
	*/
	else{
		sort(a+1,a+n+1,cmp2);
		mi=a[1].id;
		mix=a[1].x;
		mis=a[1].s;
		sort(a+1,a+n+1,cmp1);
		for(int i=1;i<=n;i++){
//			if(a[i].id==mi)continue;
			if(sum+a[i].x<=mis&&m>=sum+a[i].x){//
				sum+=a[i].x;
				cnt++;
			}
			else{
				if(cnt<=2){
					z=1;
					break;
				}
				else{
					ans+=cnt;
					m-=sum;
					c=i;
					if(a[i].x<=mis&&m>=a[i].x){
						sum=a[i].x;
						cnt=1;
					}
				}
			}
		}
		if(z==0&&cnt>2){
			ans+=cnt;
			m-=sum;
			c=n+1;
		}
		sort(a+1,a+n+1,cmp2);
		ans+=int(m/a[1].s)*2;
		m%=a[1].s;
		sort(a+1,a+n+1,cmp1);
		if(mi<=c&&m>=mix){
			ans++;
			m-=mix;
		}
		for(int i=c;i<=n;i++){
			if(m>=a[i].x){
				m-=a[i].x;
				ans++;
			}
		}
		/*
		sort(a+1,a+n+1,cmp2);
		ans+=int(m/a[1].s)*2;
		m%=a[1].s;
		sort(a+1,a+n+1,cmp1);
		if(mi<=c&&m>=a[mi].x){
			ans++;
			m-=a[mi].x;
		}
		for(int i=1;i<=n;i++){
			if(m>=a[i].x){
				m-=a[i].x;
				ans++;
			}
		}
		sort(a+1,a+n+1,cmp2);
		for(int k=1;k<=m/a[1].s;k++){
			
		}
		*/
		cout<<ans;
	}
	return 0;
}
/*
5 16
1 111
1 222
1 333
2 7
3 444
*/
