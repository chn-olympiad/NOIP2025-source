#include<bits/stdc++.h>
using namespace std; 
typedef long long ll;
int n;
ll m;
struct Node{
	ll x,y;
	ll op;	
	bool operator < (const Node&q){
		return x<q.x;
	}
} a[214514];
ll s[214514];
ll ans,cnt;
ll anss;
ll maxx=1e18,js,jss,res;
ll mid;
ll aa,bb,cc,dgl=5,mm,ansop;
int flag;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].op=a[i].x+a[i].y; 
	}
	
	sort(a+1,a+1+n);
	
	for(int i=n;i>=1;i--){
		if(maxx>a[i].op){
			maxx=a[i].op;
			cnt=i;
		}
	} 
	
	for(int i=2;i<=n;i+=2){
		res=a[i-1].x+a[i].x;
		if(res<=maxx){
			if(m>=res){
				m-=res;
				ans+=2;
			}
		}
		else{
			js=i-2;
			break;
		}
	}
	
	//cout<<ans<<' ';
	while(dgl--&&js>=0){
		flag=0;
		jss=js;
		ansop=ans;
		mm=m;
		//cout<<ans<<' ';
		if(jss>=cnt){
			flag=1;	
		}
		else
		{
			res=a[jss+1].x+a[cnt].x;
			if(res<maxx&&mm>=res){
				jss++;
				mm-=res;
				ansop+=2;
				
				flag=1;
			}	
		}
		
		//cout<<a[cnt].x+a[jss+1].x<<' '<<maxx<<' ';
		if(mm>0){
			//cout<<ans<<' ';
			aa=mm/maxx;
			ansop+=aa*2;
			mm-=aa*maxx;
		  
		  //cout<<m<<' ';
		  if(flag){
				bb=min(a[cnt].y,a[jss+1].x);
				if(mm>=bb)
					ansop++;		
			}
			else{
				bb=min(a[cnt].x,a[jss+1].x);
				if(mm>=bb)
				  ansop++;
			}  		
		}
		
		//cout<<ansop<<' ';
		anss=max(anss,ansop);
		
		if(js>=2){
			m+=a[js].x+a[js-1].x;
			ans-=2;
			js-=2;
		}
				
	}
	
	cout<<anss;
		

	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
