#include<bits/stdc++.h>
using namespace std;
int C,t,ans=0;
int n,m;
struct f{
	double x,y,z,b;
}a[5005];
int cmp(f a,f b){
	if(a.z==b.z){
		if(a.x==b.x)return a.y<a.y;
		return a.x>b.x;
	}
	return a.z>b.z;
}
int cmp2(f a,f b){
	return a.x>b.x;
}
int che(){
	int f=a[1].b,fl=0;
	for(int i=1;i<=n;i++){
		//cout <<a[i].b<<" "<<a[i].x/a[i].b<<endl;
		if(a[1].b!=a[i].b)fl=1;
		a[i].z=a[i].x/a[i].b;
	}
	if(fl==0){
		ans++;
		/*
		for(int i=1;i<=n;i++){
			cout <<a[i].b<<" ";
		}
		cout <<endl;
		cout <<ans<<endl;
		*/
		return 0;
	}
//	cout <<1<<endl;
	sort(a+1,a+1+n,cmp);
	int mo=m,sum=0;
//	cout <<2<<endl;
	for(int i=1;i<=n;i++){
		if(mo-a[i].b<0)continue;
		mo-=a[i].b;
		sum+=a[i].x;
	}
	sort(a+1,a+1+n,cmp2);
	int num=0;
	mo=m;
//	cout <<2<<endl;
	for(int i=1;i<=n;i++){
		if(mo-a[i].b<0)continue;
		mo-=a[i].b;
		num+=a[i].x;
	}
	/*
	for(int i=1;i<=n;i++){
		cout <<a[i].b<<" ";
	}
	cout <<endl;
	
	cout <<sum<<" "<<num<<endl;
	cout <<endl;
	*/
	if(sum>=num){
		/*
		for(int i=1;i<=n;i++){
			cout <<a[i].b<<" ";
		}
		cout <<endl;
		*/
		ans++;
	}
//	cout <<ans<<endl;
	return 0;
}
int dfs(int num){
	if(num>n){
	//	cout <<1<<endl;
		che();
		return 0;
	}
	for(int i=1;i<=2;i++){
	//	cout <<i<<" "<<num<<endl;
		a[num].b=i;
	//	cout <<a[num].b<<" "<<num<<endl;
		dfs(num+1);
		a[num].b=0;
	}
	return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >>C>>t;
	while(t--){
		ans=0;
		memset(a,0,sizeof(a));
		cin >>n>>m;
		for(int i=1;i<=n;i++){
			cin >>a[i].x;
			a[i].y=a[i].x;
		} 
		a[1].b=1;
		dfs(2);
		a[1].b=2;
		dfs(2);
		a[1].b=0;
		cout <<ans<<endl;
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
