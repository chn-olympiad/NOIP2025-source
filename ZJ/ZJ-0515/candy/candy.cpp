#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct node {
	int x;
	int y;
	int sum;
	int now;
};

node a[100005];
bool cmp2(node t,node tt){
	
	return t.now<tt.now;
}
void scan(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x >>a[i].y ;
		a[i].sum=a[i].x+a[i].y;
		a[i].now=a[i].x;
	}
	return;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scan();
	int minid=-1;
	int minsum=2000000005;
	for(int i=1;i<=n;i++){
		if(a[i].sum<minsum){
			minid=i;
			minsum=a[i].sum;
		}
	}
	int cnt=0;
	sort(a+1,a+n+1,cmp2);
	int lastbuy=-1;
	for(int i=1;i<n;i+=2){
		if(a[i].x+a[i+1].x<minsum){
			if(m-a[i].x>=0){
				if(m-a[i].x-a[i+1].x>=0){
					//cout<<"买了"<<a[i].x<<' '<<a[i].y<<' '<<a[i].now<<endl;
					//cout<<"买了"<<a[i+1].x<<' '<<a[i+1].y<<' '<<a[i+1].now<<endl;
					a[i].now=a[i].y;
					a[i+1].now=a[i+1].y;
					m-=a[i].x;
					m-=a[i+1].x;
					cnt+=2;
					lastbuy=i+1;
				}else{
					cout<<cnt+1;
					return 0;
				}	
			}else{
				cout<<cnt;
				return 0;
			}	
		}else{
			break;
		}
	}
	//cout<<"剩余"<<lastbuy<<endl; 
	//cout<<m<<endl;
	int mm=m+a[lastbuy].x;
	int t=m/minsum;
	int cnt2=cnt-1;
	
	int t2=mm/minsum;
	//cout<<"!"<<mm<<' '<<t2<<' '<<minsum<<endl;
	//cout<<mm<<' '<<m<<endl;
	if(t2*2+cnt2>t*2+cnt and lastbuy!=-1){
		cnt=cnt2;
		t=t2;
		m=mm;
		a[lastbuy].now=a[lastbuy].x;
	}
	m-=t*minsum;
	cnt+=t*2;
	//cout<<"买了"<<t*2<<"次最划算的,还剩"<<m<<endl;
	sort(a+1,a+n+1,cmp2);
	//cout<<m<<endl;

	for(int i=1;i<=n;i++){
		
		if(m-a[i].now>=0){
			m-=a[i].now;
			cnt++;
		}else{
			break;
			
		}
	}
	cout<<cnt;
	return 0;
}
/*
3 15
1 7
2 3
3 1


8
*/
