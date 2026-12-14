let property obj = obj.M
let noArgs obj = obj.M()
let tupleArg obj = obj.M(1, 2)
let chained obj = obj.M().Field
let applied f x = f x.M
let adjacent f x = f(x).M
let spaced f x = f (x).M
let afterNew = new Counter(1, 2).GetValue()
