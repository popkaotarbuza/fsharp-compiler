type Color =
    | Red = 0
    | Blue = 1

type Shape =
    | Circle of float

let color = function
    | Color.Red -> 1
    | _ -> 0

let shape = function
    | Shape.Circle r -> r

let adjacentPattern = function
    | Shape.Circle(r) -> r

let negativeDouble = function
    | -1.5 -> true
    | _ -> false

let negativeSingle = function
    | -1.5f -> true
    | _ -> false

let negativeDecimal = function
    | -1.5M -> true
    | _ -> false

let tuplePattern = function
    | x,y -> x

let nestedTuplePattern = function
    | (x,y),z -> z
