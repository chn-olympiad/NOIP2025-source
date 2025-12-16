#include<bits/stdc++.h>
using namespace std;
#define int long long
int b[50010];
int tong[50010];
long long nv[10010][10010];
struct node{
	int l,r,fa,value;
}a[100010];
void built(int pos,int fa,int l,int r)
{
	if(l==r)
	{
		a[pos].fa = fa;
		a[pos].l= l;
		a[pos].r= r;
		a[pos].value = b[l];
		return;
	}
	a[pos].fa = fa;
	a[pos].l= l;
	a[pos].r= r;
//	cout << pos << " " << a[pos].fa << endl;
	int mid = (l+r-1)/2;
	built(2*pos,pos,l,mid);
	built(2*pos+1,pos,mid+1,r);
	a[pos].value = a[2*pos].value+a[2*pos+1].value;
}
int query(int pos,int l,int r)
{
//	cout << pos << " " << a[pos].value << endl;
	if(a[pos].l>=l&&a[pos].r<=r)
	{
		return a[pos].value;
	}
	else if(a[pos].r<l||a[pos].l>r)
	{
		return 0;
	}
	else{
		return query(2*pos,l,r)+query(2*pos+1,l,r);
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin >> n;
	for(int i = 1;i<=n;i++)
	{
		cin >> b[i];
	}
	built(1,1,1,n);
	int q;
	cin >> q;
	while(q--)
	{
		int Lj,Rj;
		cin >> Lj >> Rj;
		memset(tong,-0x3f,sizeof(tong));
		for(int i = Lj-1;i<=Rj-1;i++)
		{
			for(int j = 1;j<=n-i;j++)
			{
				int num;
				if(nv[j][j+i]!=0)
				{
					num = nv[j][j+i];
				}
				else if(j==j+i)
				{
					num=b[j];
				}
				else{
					num = query(1,j,j+i);
				}
				nv[j][j+i]=num;
				for(int k = j;k<=j+i;k++)
				{
					tong[k] = max(tong[k],num);
				}
			}
		}
		for(int i= 1;i<=n;i++)
		{
			for(int j  =1;j<=n;j++)
			{
				cout << nv[i][j] << " ";
			}
			cout << endl;
		}
		unsigned long long ans = 0;
		for(int i = 1;i<=n;i++)
		{
			long long temp = 0;
			temp = (i*tong[i]);
			ans ^=temp;
		}
		cout << ans;
		cout << "\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
