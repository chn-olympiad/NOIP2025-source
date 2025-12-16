#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct f{
	int x,y,z;
}a[100005];
int b[100005];
//int c[1000005];
bool cmp(f a,f b){
	if(a.x+a.y==b.x+b.y)return a.z<b.z;
	return a.x+a.y<b.x+b.y;
}
int ans=0,ma;
int dfs(int sum,int num,int la){
	if(sum>ma&&num<ans)return 0;
	if(sum>m)return 0;
//	cout <<sum <<" "<<num<<" "<<la<<endl;
	if(sum==m){
		if(num<=ans)return 0;
		/*
		for(int i=1;i<=num;i++)cout <<c[i]<<" ";
		cout <<endl;
		cout <<num<<" "<<ans<<endl;
		*/
		ans=num;
		ma=sum;
		return 0;
	}
	if(num>ans){
		ma=sum;
		ans=num;
	}
/*
	cout <<num<<endl;
	for(int i=0;i<num;i++)cout <<c[i]<<" ";
	cout <<endl;
*/
//	cout <<num<<endl;
	for(int i=la;i<=n;i++){
		if(b[i]%2==0){
		//	cout <<b[i]<<" ";
			if(a[i].x-a[1].x>m-ma&&a[i].x-a[1].y>m-ma||a[i].x-a[1].x+a[i].x-a[1].y>m-ma||a[i].x>a[1].x+a[1].y)continue;
		//	cout <<" "<<a[i].x<<endl;
		//	cout <<2<<endl;
		//	c[num]=a[i].x;
			b[i]++;
			dfs(a[i].x+sum,num+1,i);
			b[i]--;
		}else {
		//	cout <<1;
			if(a[i].x+a[i].y-a[1].x-a[1].y>a[1].x||a[i].x+a[i].y-a[1].x-a[1].y>a[1].y||a[i].y>a[1].x+a[1].y)continue;
		//	cout <<1<<endl;
		//	c[num]=a[i].y;
			b[i]++;
			dfs(a[i].y+sum,num+1,i);
			b[i]--;
		}
	}
	return 0;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >>n>>m;
	bool flag=0;
	for(int i=1;i<=n;i++){
		cin >>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)flag=1;
		a[i].z=i;
	}
	sort(a+1,a+1+n,cmp);
	if(flag==0){
		cout <<m/a[1].x;
		return 0;
	}
//	cout <<1;
	
	/*
	for(int i=1;i<=n;i++){
		cout <<a[i].x<<" "<<a[i].y<<endl;
	}
	*/
	ans=m/(a[1].x+a[1].y);
	ma=ans*(a[1].x+a[1].y);
	ans*=2;
	for(int i=1;i<=n;i++){
		if(a[i].y>a[1].x+a[1].y&&a[i].x>a[1].x+a[1].y)continue;
//		c[0]=a[i].x;
		b[i]=1;
		dfs(a[i].x,1,i);
		b[i]=0;
	}
//	cout <<m/(a[1].x+a[1].y)<<" "<<m/(a[1].x+a[1].y)*(a[1].x+a[1].y)<<endl;
//	cout <<endl;
	cout <<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1

2 10
4 1
3 3

*/
