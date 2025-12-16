#include<bits/stdc++.h>

#define int long long 

using namespace std;

int read(){
	int x = 0,y = 1;
	char ch = getchar();
	while(ch > '9'||ch < '0'){
		if(ch == '-') y = -1;
		ch = getchar();
	}
	while(ch >= '0'&&ch <= '9'){
		x = x*10+ch-'0';
		ch = getchar();
	}
	return x*y;
}

void print(int x){
	char ch = x%10+'0';
	if(x < 10){
		cout << ch;
		return;
	}
	print(x/10);cout << ch;
}

int n,m;
struct nd{
	int x,y;
}a[100005];

bool cmp(nd a,nd b){
	return a.x < b.x;
}

signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n = read(),m = read();
	for(int i = 1;i <= n;++ i){
		a[i] = {read(),read()};
	}
	
	int qy = a[1].x+a[1].y;
	for(int i = 1;i <= n;++ i)
		qy = min(qy,a[i].x+a[i].y);
	
	sort(a+1,a+1+n,cmp);
	
	int ans = 0,sum = 0;
	for(int i = 0;i <= n;++ i){
		sum += a[i].x;
		if(sum > m) break;
		ans = max(ans,i+(m-sum)/qy*2);
	}
	
	print(ans);
	
	return 0;
	
} 
