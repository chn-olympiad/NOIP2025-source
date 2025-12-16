#include<bits/stdc++.h>
using namespace std;
long long n,m,f[1000005],a[1000005],b[1000005],num=1e17,ans=0;
priority_queue<int,vector<int>,greater<int>> q;
bool flag;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int step=0;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(num>a[i]+b[i]){
			step=i;
			num=a[i]+b[i];
		}
		else if(num==a[i]+b[i]){
			if(b[step]>b[i]){
				step=i;
				num=a[i]+b[i];
			}
		}
		q.push(a[i]);
	}
	ans=m/num*2;
	long long c=m/num*2;
	m%=num;
	long long count=2;
	while(!q.empty()&&m>=0){
		if(m<q.top()){
			flag=false;
			long long l=q.top();
			q.pop();
			long long r=q.top();
			q.push(l);
			if(a[step]+b[step]>=l+r&&c>0){
				m+=a[step]+b[step]-l-r;
				c-=2;
				q.pop();
				flag=true;
			}
			else if(count==1){
				if(a[step]>q.top()&&c>0){
					m=m+a[step]-q.top();
					c--;
					count=2;
					flag=true;
				}
			}
			else if(count==2){
				if(b[step]>q.top()&&c>0){
					m=m+b[step]-q.top();
					c--;
					count=1;
					flag=true;
				}
			}
			if(flag==false){
				cout<<ans;
				return 0;
			}
			q.pop();
		}
		else{
			m-=q.top();
			q.pop();
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
