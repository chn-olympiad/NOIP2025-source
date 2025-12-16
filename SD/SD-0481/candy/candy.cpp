#include <bits/stdc++.h>
using namespace std;
long long n,m,a[200005][2],b[200005],mnh = LONG_MAX,h,mni,bnt,mn0,mn1,kkk,kkkn,ans,c[200005],d[200005];
long long bz1,bz2,kkz0,kkz1,nc,nd,mnn,vn[200005];
bool b1,b2;
int main(){
	std::ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
	    cin>>a[i][0]>>a[i][1];
	    h = a[i][0]+a[i][1];
	    if(mnh > h){
	    	mnh = h;
	    	mni = i;
		}
	}
	mn0 = min(a[mni][0],a[mni][1]);
	mn1 = max(a[mni][1],a[mni][0]);
	for(int i=1;i<=n;i++){
		if(i == mni)continue;
		else b[++bnt] = a[i][0];
	}
	sort(b+1,b+bnt+1);
	for(int i=1;i<=bnt;i++){
		if(b[i]<=mn0){
			kkkn++;
			c[++nc] = b[i];
		}
		else break;
	}//for(int i=1;i<=nc;i++)cout<<c[i]<<endl;
	for(int i=kkkn+1;i<=kkkn*2;i++){
		if(b[i]<=mn1){
			d[++nd] = b[i];
		}
		else break;
	}//for(int i=1;i<=nd;i++)cout<<d[i]<<endl;
	mnn = min(nc,nd);
	for(int i=1;i<=mnn;i++){
		m-=c[i];
		ans++;
		if(m==0){
		    cout<<ans;
	    return 0;
        }if(m<0){
	        cout<<ans-1;
	    return 0;
	    }
	    m-=d[i];
	    ans++;
	    if(m==0){
		    cout<<ans;
	    return 0;
        }if(m<0){
	        cout<<ans-1;
	    return 0;
	    }
}
	ans+=(m/mnh)*2;
	m%=mnh;
	if(m!=0){
		for(int i=mnn+1;i<=nc;i++){
			if(c[i]<m){
				m-=c[i];
				ans++;
			}
			else break;
		}
		if(a[mni][0]<m){
			m-=a[mni][0];
			ans++;
		}
		for(int i=mnn+1;i<=nd;i++){
			if(d[i]<m){
				m-=d[i];
				ans++;
			}
			else break;
		}
	}
	cout<<ans;
	
	return 0;
} 
