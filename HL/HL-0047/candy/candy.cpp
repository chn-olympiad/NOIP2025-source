#include <bits/stdc++.h>
using namespace std ;

long long n , m , ans ;
long long x[101000] , y[101000] ;

double minavrg = -1 ;
long long avrg[101000] ;
vector<int> minn(101000) ;

int single1[101000] , top1 = 0 ;
int single2[101000] , top2 = 0 ;

long long single2qianzhuim[101000] ;
bool checkqianzhui ( int mid )
{
    int costinit = 0 ;
    for ( int first = 0 ; first <= top1 ; first ++ )
    {
        if ( first != 0 ) costinit += single1[first-1] ;
        int needinit = mid - first ;
        for ( int couple = (needinit-top2)/2 ; couple <= needinit/2 ; couple ++ )
        {
            long long cost = costinit + 2*minavrg*couple ;
            int need = needinit - 2*couple ;
            if ( cost > m ) break ;
            if ( need > top2 ) continue ;
            int i = 0 ;
            if ( need == 0 ) if ( cost <= m ) return true ; else ;
            else if ( cost <= single2qianzhuim[need-1] ) return true ;
        }
    }
    return false ;
}

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin >> n >> m ;
    bool isA = true ;
    for ( int i = 1 ; i <= n ; i ++ )
    {
        cin >> x[i] >> y[i] ;
        if ( x[i] != y[i] ) isA= false ;
        avrg[i] = 1.0*(x[i]+y[i])/2 ;
        if ( avrg[i] == minavrg )
        {
            minn.push_back(i);
        }
        if ( avrg[i] < minavrg || minavrg == -1 )
        {
            minavrg = avrg[i] ;
            minn.clear();
            minn.push_back(i);
        }
    }
    if ( isA )
    {
        cout << m / (int)minavrg ;
        return 0 ;
    }

    bool isminn[100005] ;
    memset(isminn,0,sizeof(isminn));
    for ( int i : minn )
    {
        isminn[i] = true ;
    }
    for ( int i = 1 ; i <= n ; i ++ )
        if ( isminn[i] )
            single1[top1++] = x[i] ;
        else
            single2[top2++] = x[i] ;
    sort(single1,single1+top1);
    sort(single2,single2+top2);
    single2qianzhuim[0] = 0-single2[0] ;
    for ( int i = 1 ; i < top2 ; i ++ )
    {
    	single2qianzhuim[i] = single2qianzhuim[i-1] - single2[i] ;
	}
	for ( int i = 0 ; i < top2 ; i ++ )
	{
		single2qianzhuim[i] += m ;
	}
		int left = 0 , right = 3000 ;
	    int mid ;
	    while ( right-left > 1 )
	    {
	        mid = (left+right)>>1 ;
	        if ( checkqianzhui(mid) ) left = mid ;
	        else right = mid ;
	    }
	    cout << left ;


    fclose(stdin);
    fclose(stdout);
	return 0 ;
}
