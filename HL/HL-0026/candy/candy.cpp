#include<bits/stdc++.h>

using namespace std;

int n,m,f[100005];
struct node{
	int x,y,all,id;
}a[100005];

bool cmp(node k,node l){
	return k.all<l.all;
}

bool cmp2(node k,node l){
	return k.x<l.x;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].all=a[i].x+a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp);
	int fc=a[1].all;
	a[1].id=114514;
	sort(a+1,a+n+1,cmp2);
	int pre=1,ans=0;
	while(1){
		int sum=0,cnt=0;
		for(int i=pre;i<=n;i++){
			if(a[i].id!=114514){ //当前的并不是之后的第一选择 
				if(sum+a[i].x<=fc){ //能够花费比之后的小的金额买下当前的 
					sum+=a[i].x;
					f[i]=1;//当前这个位置的x价格糖被买过了 
					cnt++;//一共买了cnt个 
				}else{
					pre=i;
					break;
				}
			}
		}
		if(cnt>2){
			for(int i=1;i<=n;i++){
				if(f[i]) a[i].x=a[i].y;
			}
			ans+=cnt,m-=sum;
		}else if(cnt==2&&sum<fc){
			for(int i=1;i<=n;i++){
				if(f[i]) a[i].x=a[i].y;
			}
			ans+=cnt,m-=sum;
		}else{
			break;
		}
	}
	ans+=m/fc*2;
	int xc=m%fc;
	sort(a+1,a+n+1,cmp2);
	int i=1;
	while(xc){
		if(xc>=a[i].x) xc-=a[i].x,ans++;
		else break;
		i++;
	}
	cout<<ans<<endl;
	return 0;
}
