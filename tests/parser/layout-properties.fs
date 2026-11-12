type Properties(initial: int) =
    let mutable current = initial
    member _.ReadOnly
        with get () = current
    member _.Before() = current
    member _.Value
        with get () = current
        and set (value: int) = current <- value
    member _.Other
        with get () = current + 1
        and set (value: int) =
            printfn "%d" value
            current <- value
    member _.After() = current
    member _.Multiline
        with get () =
            let result = current + 2
            printfn "%d" result
            result
        and set (value: int) =
            let next = value + 1
            current <- next

let nested x y =
    if x then
        if y then
            printfn "inner"
    else
        printfn "outer"

let continued x =
    x
    + 1
    * 2

let sequence () = seq {
    yield 1
    yield 2
    use! resource = factory ()
    yield resource
}

let loops xs =
    for x in xs do
        while x > 0 do
            printfn "%d" x
    for i = 3 downto 1 do
        printfn "%d" i
    0

let parenthesized () = (
    printfn "first"
    printfn "second"
    42
)
let inlineSequence () = (printfn "first"; printfn "second"; 42)
let explicitLocal () = let value = 42 in value
let collection = [|
    1
    2
    3
|]
let assignment () =
    let mutable result = 0
    result <-
        printfn "updating"
        42
    result

type AlignedColor =
| Red = 0
| Green = 1

let chainedMatch value =
    match value with
    | 0 -> 0
    | _ ->
    match value with
    | 1 -> 1
    | _ -> 2

let adjacentCall = Properties(1).Before()

type Disposable() =
    interface IDisposable with
        member _.Dispose() = ()

type IValue =
    interface
        abstract member Value: int
    end
