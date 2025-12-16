#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+8;
//n 10^5 m 10^18 x,y 10^9
int n,m;
int ans=-1;

struct node{
	int x,y;
}v[N];

bool cmp(node u,node z){
	return (u.x+u.y)<(z.x+z.y);
}

void find_1(int i,int mon,int num){
	if(i>=n||mon<v[i].x){
		ans=max(ans,num);
		return;
	}
	//if(mon/(ans*v[i].x)<1||mon/(ans*v[i].y)<1) return;
	int kf=mon;
	for(int j=0;j<=((kf/(v[i].x+v[i].y))+1)*2;j++){
		find_1(i+1,mon,num);
		if(j%2&&j!=0&&mon>=v[i].x){
			mon-=v[i].x;
			num++;
			//cout<<"吃"<<i<<"余下了"<<mon<<"现在"<<num<<"\n";
			if(mon<v[i].y){
				//cout<<"现在进入结算:"<<num<<"\n";
				ans=max(ans,num);
				return;
			}
		}
		else if(j%2==0&&j!=0&&mon>=v[i].y){
			mon-=v[i].y;
			num++;
			//cout<<"吃"<<i<<"余下了"<<mon<<"现在"<<num<<"\n";
			if(mon<v[i].x){
				//cout<<"现在进入结算:"<<num<<"\n";
				ans=max(ans,num);
				return;	
			}
		}
	}
	
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>v[i].x>>v[i].y;
	}
	sort(v,v+n,cmp);
	if(n>=100) cout<<max(m/(v[0].x+v[0].y)*2,m/v[0].x);
	else{
		find_1(0,m,0);
		cout<<ans;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
