#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
struct aa{
	int x,y;
	ll sum;
	bool is;
	//0=ÆæÊý 1=Å¼Êý 
}a[N];
bool cmp(aa x,aa y){
	return x.sum<y.sum;
}
bool cmp1(aa x,aa y){
	return x.x<y.x;
}
bool cmp2(aa x,aa y){
	return x.y<y.y;
}
int n;
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	int sum=a[1].sum;
	int x=a[1].x;
	int y=a[1].y;
	bool sumis=a[1].is;
	ll cnt=m/sum;
	cnt=cnt*2;
	ll sy=m%sum;
	if(sy!=0){
		sort(a+1,a+1+n,cmp1);
		for(int i=1;i<=n;i++){
			if(sy>=a[i].x){
				sy-=a[i].x;
				cnt++;
				//a[i].is=1;
			}
			else{
				break;
			}
		}
	}
	sort(a+1,a+1+n,cmp1);
	ll cnt1=0;
	ll sum1=0;
	ll m_=m;
	for(int i=1;i<=n;i+=2){
		if(a[i].x+a[i+1].x<sum&&i+1<=n){
			//cout<<"??";
			a[i].is=a[i+1].is=1;
			if(a[i].sum==sum&&a[i].x==x&&a[i].y==y){
				sumis=1;
			}
			if(a[i+1].sum==sum&&a[i+1].x==x&&a[i+1].y==y){
				sumis=1;
			}
			cnt1+=2;
			m_-=(a[i].x+a[i+1].x);
		}
	}
	//cout<<"cnt1="<<cnt1<<endl;
	/*for(int i=1;i<=n;i++){
		if(a[i].x+x<=sum&&sumis==0&&a[i].is==0){
			m_-=(a[i].x+x);
			cnt+=2;
			sumis=1;
			a[i].is=1;
		}
		else if(a[i].x+y<=sum&&sumis==1&&a[i].is==0){
			m_-=(a[i].x+y);
			cnt+=2;
			sumis=0;
			a[i].is=1;
		}
	}*/
	//cout<<"00"<<endl;
	cnt1+=2*(m_/sum);
	ll sy_=m_-(m_/sum)*sum;
	//cout<<"sy_="<<sy_<<endl;
	sort(a+1,a+1+n,cmp1);
		for(int i=1;i<=n;i++){
			if(sy_>=a[i].x&&a[i].is==0){
				//cout<<"??"<<endl;
				sy_-=a[i].x;
				cnt1++;
				//a[i].is=1;
			}
			else{
				break;
			}
		}
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(a[i].y<=sy_&&a[i].is==1){
		//	cout<<"???"<<endl;
			sy_-=a[i].y;
			cnt1++;
		}
	}
	//cout<<"cnt="<<cnt<<" cnt1="<<cnt1<<endl;
	cout<<max(cnt1,cnt)<<endl;
	return 0;
}
