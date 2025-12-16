#include<bits/stdc++.h>
using namespace std;
struct candy{
	long long x,y,z,t,k;
};
candy a[100005],aaa[100005];
bool cmpa(candy xx,candy yy){
	return xx.z<yy.z;
}
bool cmpb(candy xx,candy yy){
	return xx.x<yy.x;
} 
bool cmpc(candy xx,candy yy){
	return xx.y<yy.y;
}
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
	cin>>a[i].x;
	cin>>a[i].y;
	a[i].z=a[i].x+a[i].y;
	if(a[i].x>a[i].y)a[i].t=1;
	else a[i].t=0;
	}
	sort(a+1,a+1+n,cmpa);
	long long p=a[1].z;
	long long f=a[1].x;
	for(int i=2;i<=n;i++){
		//cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].z<<endl;
		if(a[i].x<=f&&a[1].t==0){
			//cout<<10086<<endl;
			a[i].k++;
			m-=a[i].x;
			cnt++;
		}
		else if(a[i].x<=a[1].y&&a[1].t==1){
			//cout<<10076<<endl;
			a[i].k++;
			m-=a[i].x;
			cnt++;
		}
	}
	//cout<<m<<" "<<cnt<<endl<<endl;
	while(m-a[1].z>=0){
		m-=a[1].z;
		cnt+=2;a[1].k+=2;
		//cout<<m<<" "<<cnt<<endl;
	}//cout<<endl;
	/*if(m-a[1].x>=0){
	m-=a[1].x;cnt++;a[1].k++;	
	}cout<<m<<" "<<cnt<<endl;*/
	sort(a+1,a+1+n,cmpb);
	if(m>0){
		for(int i=1;i<=n;i++){
			if(m==0)break;
			if(m-a[i].x>=0&&a[i].k%2==0)
			{
				m-=a[i].x;
				a[i].k++;
				cnt++;
			}
		}
	}//cout<<m<<" ";
	sort(a+1,a+1+n,cmpc);
	if(m>0){
		for(int i=1;i<=n;i++){
			if(m==0)break;
			if(m-a[i].y>=0&&a[i].k%2==1)
			{
				m-=a[i].y;
				a[i].k++;
				cnt++;
			}
		}
	}
	cout<<cnt;
	return 0; 
}//3 15 1 7 2 3 3 1
