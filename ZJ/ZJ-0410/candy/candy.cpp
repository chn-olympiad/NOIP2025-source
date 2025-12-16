#include<bits/stdc++.h>
using namespace std;
// n 1e5 m 1e18 longlong
inline long long read(){
	long long x=0;char ch=getchar();
	while(!isdigit(ch))ch=getchar();
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}return x;
}
long long n,m,x,y,ans;
struct node{
	long long op,num,po;
}a[200010];
bool cmp(node xx,node yy){
	return xx.num<yy.num||xx.num==yy.num&&xx.po<yy.po;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		x=read();
		a[2*i-1]={0,x,0};
		y=read();
		a[2*i]={1,(x+y)/2,(x+y)%2};
	}
	sort(a+1,a+1+2*n,cmp);
	for(int i=1;i<=2*n;i++){
		if(a[i].op==0){
			if(m>=a[i].num){
				ans++;
				m-=a[i].num;
			}else break;
		}else{
			long long num1=0,num2=0,nx=1e18,j=i+1,mm=m+a[i-1].num;
			if(i==1)mm=0;
			while(j+1<=2*n&&a[j].op!=0)j++;
			if(a[j].op==0)nx=a[j].num;
			///////////////////////////////////////////
			num1=m/(2*a[i].num+a[i].po);
			m-=num1*(2*a[i].num+a[i].po);
			num1*=2;
			if(m>nx)num1++;
			/////////////////////////////////////////
			num2=mm/(2*a[i].num+a[i].po);
			mm-=num2*(2*a[i].num+a[i].po);
			num2*=2;
			if(mm>nx)num2++;
			num2--;
			////////////////////////////////////////////
			ans+=max(num1,num2);
			break;
		}
	}cout<<ans;
	return 0;
}