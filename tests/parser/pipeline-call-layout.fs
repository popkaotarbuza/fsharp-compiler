let length = ReadLine().Length
let first = getArray().[0]
let chained = ReadLine().Trim().ToUpper().Length
let nested = f g(x)
let spaced = f (g x)
let grouped = (f x) y
let header(x) = x
let adjacentLambda = f(fun x -> x)
let adjacentCondition = f(if flag then x else y)
let adjacentAnnotation = f(x: int)
extern int NativeLog(int code)

let mutable pair = 0, 0
let assignPair () = pair <- 1,2
let tuple = x,y
let nestedTuple = (x,y),z

let rec alignedFirst x = alignedSecond x
and alignedSecond x = alignedFirst x
let afterAligned = 1

let rec multilineFirst x =
    multilineSecond x
and multilineSecond x =
    multilineFirst x
let afterMultiline = 2

let localAligned x =
    let rec localFirst y = localSecond y
    and localSecond y = localFirst y
    localFirst x

let localMultiline x =
    let rec localNextFirst y =
        localNextSecond y
    and localNextSecond y =
        localNextFirst y
    localNextFirst x

type C(value: int) =
    new()=C(0) then printfn "constructed"
    member _.Value = value

let charQuoteComment () =
    printfn "one" (* '"' *)
    printfn "two"

let multilineComment () =
    printfn "one" (* "
" *)printfn "two"

let unitInterpolation = $"unit {()}"
