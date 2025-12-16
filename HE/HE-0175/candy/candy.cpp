#include<bits/stdc++.h>
using namespace std;

const int MAXI=1e5+5;
long long n,m,ans;  //种类，钱数 
long long x[MAXI],y[MAXI]; //奇数颗，偶数颗 
bool flag=true;  //假设xi=yi 
bool flag2=true;  //假设xi>=yi 
bool visited[MAXI];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	for(int i=1;i<=n;i++){
		if(x[i]!=y[i])	flag=false;
		if(x[i]<y[i])	flag2=false;
	}
	if(n==1){
		long long xy1=x[1]+y[1];
		long long num=m/xy1;
		if(m-(xy1*num)>=x[1])	ans=num*2+1;
	}
	else if(n==2){
		long long xy1=x[1]+y[1];  
		long long xy2=x[2]+y[2];
		if(xy1>xy2)	swap(xy1,xy2);  //使xy1为小的数 
		long long a=m/xy1;
		ans=a*2;
		long long last=m-(xy1*a);
		if(last>=x[1]){
			ans++;
			last-=x[1];
		}
		if(last>=x[2]){
			ans++;
		}		
	}
	else if(flag){
		int minx=1e9+1;
		for(int i=1;i<=n;i++){
			if(x[i]<minx)	minx=x[i];
		}
		ans=m/minx;
	}
	else if(flag2){
		long long xy[MAXI];
		for(int i=1;i<=n;i++){
			xy[i]=x[i]+y[i];
		}
		long long minxy=2*(1e9+1);
		for(int i=1;i<=n;i++){
			if(xy[i]<minxy)	minxy=xy[i];
		}
		long long num=m/minxy;
		ans=num*2;
		long long last=m-(minxy*num);
		if(last>0){
			sort(x+1,x+n+1);
			for(int i=1;i<=n;i++){
				if(last<x[i])	break;
				else{
					last-=x[i];
					ans++;
				}
			}
		}
	}
	else{
		long long xy[MAXI];
		for(int i=1;i<=n;i++){
			xy[i]=x[i]+y[i];
		}
		long long minxy=2*(1e9+1);
		int d=0;  //最小的x+y的位置 
		for(int i=1;i<=n;i++){
			if(xy[i]<minxy){
				minxy=xy[i];
				d=i;
			}	
		}
		int a=x[d];  //比x[d]小的数加起来不能超过它
//		sort(x+1,x+n+1);
		for(int i=1;i<=n;i++){
			if(x[i]<a||(x[i]==a&&a!=x[d])){
				m-=x[i];
				a-=x[i];
				visited[i]=true;
				ans++;
			}
		}
		long long num=m/minxy;
		ans+=num*2;
		long long last=m-(minxy*num);
		for(int i=1;i<=n;i++){
			if(last>=x[i]&&(visited[i]==false || i==d)){
				last-=x[i];
				ans++;
			}
		}
	}
	cout<<ans;
	return 0;
} 
