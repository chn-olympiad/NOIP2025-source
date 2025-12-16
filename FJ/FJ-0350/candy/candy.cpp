#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr int N=1e5+5;
ll read(){
	ll x=0,w=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return w*x;
}
void Write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		Write(x/10);
	}
	putchar((x%10)+'0');
}
void write(ll x){
	Write(x),putchar('\n');
}
void writen(ll x){
	Write(x),putchar(' ');
}
int n;
ll m,odd[N],even[N],ans,point,buy,money;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1,x,y;i<=n;i++){
		x=read(),y=read();
		odd[i]=x,even[i]=x+y;
	}
	sort(odd+1,odd+1+n);
	sort(even+1,even+1+n);
	ll res=m%even[1];
	ans=2*(m/even[1]);
	for(int i=1;i<=n;i++){
		if(res>=odd[i]){
			ans++;
			res-=odd[i];
		}else{
			point=i;
			break;
		}
	}
	while(true){
		money=res+even[1];
		buy=-2;
		for(int i=point;i<=n;i++){
			if(money>=odd[i]){
				buy++;
				money-=odd[i];
			}else{
				point=i;
				break;
			}
		}
		if(buy<0) break;
		ans+=buy;
		res=money;
	}
	write(ans);
	fclose(stdin);
	fclose(stdout);
}
