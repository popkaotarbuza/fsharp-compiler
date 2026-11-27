let mutable value: int = 0x1_fl
let numbers: int[] = [|1; 2; 3|]
let charValue = 'A'
let greeting = $"value={numbers.[0]}"

let change () =
    value <- (value + 8 - 2) * 3 / 2 % 5
    value

let choose x =
    if x = 0 then 1
    elif x < 0 then 2
    else
        match x with
        | n when n >= 10 -> 3
        | _ -> 4

let loops () =
    for n in 1..3 do
        printfn "%d" n
    for n = 2 to 4 do
        printf "%d" n
    for n = 4 downto 2 do
        printfn "%d" n
    while value > 0 do
        value <- value - 1

let rec even n = if n = 0 then true else odd (n - 1)
and odd n = if n = 0 then false else even (n - 1)
let apply f x = f x
let addOne = fun x -> x + 1
let classify = function | 0 -> "zero" | _ -> "other"

let console () =
    System.Console.Write("name:")
    let text = System.Console.ReadLine()
    System.Console.WriteLine(text)

type Counter(initial: int) =
    let mutable current = initial
    new (text: string) = Counter(text.Length)
    member _.Value = current
    member _.GetValue() = current
    member _.SetValue(next: int) = current <- next
    member public _.Add(n: int) = current + n
    member _.Add(text: string) = current + text.Length
    member private _.Read() = current
    abstract ValueAt: int -> int
    default _.ValueAt(n) = current + n

type Child(initial: int) =
    inherit Counter(initial)
    override _.ValueAt(n) = base.ValueAt(n) + 1

let logic x y = (x <> y) && (x <= y || not (x > y))
let floating x = x + 1.25e-1
let resource () =
    use input = new System.IO.StringReader("sample")
    input.ReadLine()

type Color =
    | Red = 0
    | Green = 1
    | Unknown = -1

exception BadValue
let recover () =
    try
        raise BadValue
    with
    | BadValue -> 1
    | _ -> 0

let finalize action =
    try
        action ()
    finally
        printfn "done"
