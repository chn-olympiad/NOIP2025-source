#include<bits/stdc++.h>
using namespace std;
int n,m,a[10000]={1},b[10000],t,sum,d[10000],ans;
bool c[10000];
queue<int> que;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int q=0;q<t;q++){
		n=m=sum=ans=0;
		cin>>n>>m;
		while(!que.empty())que.pop();
		for(int i=0;i<=n;i++){
			a[i]=1;
			b[i]=d[i]=0;
			c[i]=false;
		}
		for(int i=2;i<=n;i++){
			cin>>a[i];
			c[a[i]]=true;
		}
		for(int i=1;i<=n;i++){
			if(c[i]==false){
				b[i]=1;
				que.push(i);
				sum++;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=sum;j++){
				//if(b[a[que.front()]]==b[que.front()])break;
				b[a[que.front()]]=b[que.front()]+1;
				que.push(a[que.front()]);
				que.pop();
			}
		}
		b[1]=0;
		for(int i=1;i<=n;i++){
			if(a[i]==1)b[1]=max(b[1],b[i]+1);
		}
		//for(int i=1;i<=n;i++)cout<<b[i]<<endl;
		d[1]=1;
		for(int i=2;i<=n;i++){
			d[i]=d[a[i]]+1;
		}
		for(int i=1;i<=n;i++)ans+=b[i];
		//cout<<ans<<endl;
		for(int i=0;i<=n;i++){
			c[i]=false;
		}
		for(int i=1;i<=n;i++){
			if(c[a[i]]==true)c[i]=true;
			if(c[i]!=true){
				if((b[i]+1)*b[i]/2<(d[i]-d[1])*b[i]){
					ans=ans+(d[i]-d[1])*b[i]-(b[i]+1)*b[i]/2;
					c[i]=true;
				}
			}
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
