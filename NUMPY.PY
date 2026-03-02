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

import numpy as np
aR = np.array([[1,2,3,4],[[5,6,7]]])
print(aR.shape)