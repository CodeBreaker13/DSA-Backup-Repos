import numpy as np
arr = np.array([[1,2,3,4],[5,6,7,8]])
print(arr.shape)

import numpy as np
aro = np.array([[1,2,3],[4,5,6]])
for X in aro:
    print(X)

import numpy as np
are = np.array([[[1,2,3],[4,5,6],[7,8,9],[10,11,12]]])
for X in are:
   for Y in X:
       for Z in Y:
           print(Z)
           
import numpy as np
lay = np.array([[1,2,3,4],[5,6,7,8]])
for X in np.nditer(arr[ : , :: 2]):
    print(X)
    
import numpy as np
live = np.array([1,2,3])
for idx, X in np.ndenumerate(live):
    print(idx,X)
    
    
import numpy as np
arr1 = np.array([1,2,3])
arr2 = np.array([4,5,6])
happy = np.concatenate([arr1,arr2])
print(happy)
import numpy as np
hello = np.array([1,2,3,4,5,6])
hello = np.stack([hello],axis = 1)
print(hello)

import numpy as np
arr = np.array([1,2,3,4,5,4])
X = np.where(arr==4)
print(X)


import numpy as np
arr = np.array([1,2,3,4])
X = [True,False,True,False]
newarr = arr[X]
print(newarr)

import numpy as np
arr= np.array([1.1,2.1,3.1])
newarr = arr.astype('i')
print(newarr.dtype)
print(newarr)

import numpy as np
ar = np.array([1,2,3,4,5])
X = arr.view()
ar[0] = 13
print(ar)
print(X)


