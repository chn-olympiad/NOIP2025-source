#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
int kkk[1000005];
bool vis[100005];
struct e{
	int a;
	int b;
	int id;
}d[1000005];
struct fd{
	int num;
	int idd;
}kk[1000005];
bool cmp(e f,e g){
	return f.a+f.b<g.a+g.b;
}
bool cmp1(fd fd1,fd fd2){
	return fd1.num<fd2.num;
}
	int n,mm;
int check(int mid){
	int m=mm;
		int m1=mm;
	int ans1=0,ans2=0;
	int ans=0;
	bool flag1=0;
	for(int i=1;i<=n;i++){
		if(m<=0){
			ans1=ans;
			break;
			//return 0;
		}
		if(kk[i].num<d[1].a&&m>=kk[i].num&&i<=mid){
			m-=kk[i].num;
			ans++;
		}
	}
	if(m>=d[1].a){
		m-=d[1].a;
		ans++;
	}
	if(m<=d[1].a){
		ans1=ans;
		//return;
	}
	for(int i=1;i<=n;i++){
		if(m<=0){
			ans1=ans;
			break;
		}
		if(kk[i].num>=d[1].a&&kk[i].num<=d[1].b&&m>=kk[i].num&&kk[i].idd!=d[1].id&&i<=mid){
			ans++;
			m-=kk[i].num;
		}
	}
	bool jj=0;
	if(m>=d[1].b){
		m-=d[1].b;
		ans++;
		jj=1;
	}
	if(m<=d[1].b){
		ans1=ans;
		//return;
	}
	if(m>0&&jj){
		ans+=m/(d[1].a+d[1].b)*2;
		m-=m/(d[1].a+d[1].b)*(d[1].a+d[1].b);
		if(m>=d[1].a){
			m-=d[1].a;
			ans++;
			
		}
		 ans1=ans;
	}
	//------------------------------------------------------------------------------------------------
	ans1=ans;
	ans=0;
	int flag=0;
	if(m1>=d[1].a){
		m1-=d[1].a;
		flag=1;
		ans++;
	}
	if(m1<=d[1].a){
		ans2=ans;
		//return;
	}
	for(int i=1;i<=n;i++){
		if(m1<=0){
			ans2=ans;
			break;
		}
		if(kk[i].num<=min(d[1].a,d[1].b)&&m1>=kk[i].num&&kk[i].idd!=d[1].id&&i<=mid){
			vis[kk[i].idd]=1;
			ans++;
			m1-=kk[i].num;
		}
	}
if(flag==1){
	if(m1>=d[1].b){
		m1-=d[1].b;
		ans++;
		flag=2;
	}
	if(m1<=d[1].b){
		ans2=ans;
		//return;
	}
}
	if(m1>0){
		//cout<<ans<<endl;
		if(flag==2){
			ans+=m1/(d[1].a+d[1].b)*2;
			m1-=m1/(d[1].a+d[1].b)*(d[1].a+d[1].b);
			//cout<<ans<<endl;
		}
		for(int i=1;i<=n;i++){
			if(m1<=0){
				ans2=ans;
				break;
			//return 0;
			}
			if(m1>=kk[i].num&&!vis[kk[i].idd]&&i<=mid){
				m1-=kk[i].num;
				ans++;
			}
		}
		ans2=ans;
	}
	ans2=ans;
	//cout<<ans1<<" "<<ans2<<endl; 
	return max(ans1,ans2);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>mm;

	for(int i=1;i<=n;i++){
		cin>>kk[i].num>>kkk[i];
		kk[i].idd=i;
		d[i].a=kk[i].num;
		d[i].b=kkk[i];
		d[i].id=i;
	}
	sort(d+1,d+1+n,cmp);
	sort(kk+1,kk+1+n,cmp1);
	int ll=1;
	for(int i=1;i<=n;i++){
		if(kk[i].num>=d[1].a){
			ll=i;
			break;
		}
	}
	int rr=n;
	for(int i=n;i>=1;i--){
		if(kk[i].num<=d[1].b){
			rr=i;
			break;
		}
	}
if(ll>rr){
	swap(ll,rr);
}
//cout<<d[1].b<<endl;
		int ans3=0;
		while(ll<rr-2){
			//cout<<ll<<" "<<rr<<endl;
			int lmid=ll+(rr-ll)/3;
			int rmid=ll+(rr-ll)*2/3;
			int h1=check(lmid);
			int h2=check(rmid);
			if(h1<h2){
				ans3=h2;
				ll=lmid;
			}
			else{
				rr=rmid;
				ans3=h1;
			}
		}
		//cout<<check(2)<<endl;
		cout<<max(check(ll),max(check(ll+1),check(rr)));
	//}
	return 0;
}

