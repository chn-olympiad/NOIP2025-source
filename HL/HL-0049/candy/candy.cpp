#include<bits/stdc++.h>
using namespace std;
long long n,m;
int const N =1e5+5;
struct node {
	int w1;
	int w2;
	int id;
	int nv;
	int nd;
	int sum;
}a[N];
node a2[N];
long long mins=1e9;
long long ans,minn=1e9;
int num,minsi;
int m2;
long long ans2;
int main (){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	m2=m;
	for(int i =1;i<=n;i++){
	    int x,y;
	    cin>>x>>y;
	    a[i].w1=a2[i].w1=x;
	    a[i].w2=a2[i].w2=y;
	    a[i].id=a2[i].id=i;
	    a[i].nv=a2[i].nv=x;
	    a[i].nd=a2[i].nd=1;
	    a[i].sum=a2[i].sum=x+y;
	    if(a[i].sum<mins){
	    	mins=a[i].sum;
	    	minsi=i;
		}
	}
	while(1){
		minn=1e9;
		for(int i =1;i<=n;i++){
		if(minn>a[i].nv){
			num=i;
			minn=a[i].nv;
	    	}
    	}
    	if(m<minn){
    		break;
		}
		if(m>=mins){
			if(a[minsi].nd==1){
				m-=a[minsi].nv;
				a[minsi].nv=a[minsi].w2;
				a[minsi].nd=2;
				ans++;				
			}
			else{
				m-=a[minsi].nv;
				a[minsi].nv=a[minsi].w1;
				a[minsi].nd=1;
				ans++;
			}
			continue;
		}
		m-=minn;
		if(a[num].nd==1){
		a[num].nv=a[num].w2;
		a[num].nd=2;
    	}
    	else {
		a[num].nv=a[num].w1;
		a[num].nd=1;
    	}
        ans++;
    }
    while(1){
		minn=1e9;
		for(int i =1;i<=n;i++){
		if(minn>a2[i].nv){
			num=i;
			minn=a2[i].nv;
	    	}
    	}
    	if(m2<minn){
    		break;
		}
		if(minn<a2[minsi].nv){
				m2-=minn;
		if(a2[num].nd==1){
		a2[num].nv=a2[num].w2;
		a2[num].nd=2;
    	}
    	else {
		a2[num].nv=a2[num].w1;
		a2[num].nd=1;
    	}
        ans2++;
        continue;
		}
		if(m2>=mins){
			if(a2[minsi].nd==1){
				m2-=a2[minsi].nv;
				a2[minsi].nv=a2[minsi].w2;
				a2[minsi].nd=2;
				ans2++;				
			}
			else{
				m2-=a2[minsi].nv;
				a2[minsi].nv=a2[minsi].w1;
				a2[minsi].nd=1;
				ans2++;
			}
			continue;
		}
		m2-=minn;
		if(a2[num].nd==1){
		a2[num].nv=a2[num].w2;
		a2[num].nd=2;
    	}
    	else {
		a2[num].nv=a2[num].w1;
		a2[num].nd=1;
    	}
        ans2++;
    }
    cout<<max(ans,ans2);
	return 0;
}