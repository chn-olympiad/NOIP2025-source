#include<bits/stdc++.h>
using namespace std;
int n,q,a[50005];
int read(){
	char c;
	int f=1,ans=0;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	unsigned long long ans=a[0];
	q=read();
	while(q--){
		int l,r;
		l=read(),r=read();
	}
}
//can not get pts
//xiao yuan pang tang guo dian
//ji yi li zai wei tian
//wo kan zhe ni de lian 
//qing shua zhe he xuan
//chu lian shi zheng bian
//shou xie de cong qian
//hai ji de na nian qiu tian shuo le zai jian
//dang lian ji zou yuan
//wo jiang ni shen mai zai xin li mian
