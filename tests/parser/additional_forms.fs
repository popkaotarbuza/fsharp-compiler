// Дополнительные формы текущей грамматики; обязательные seq/use! проверяются отдельно
extern void NativeLog(string text)

module Nested =
    let internal value = 1
    let public read () = value

let toObject (value: Counter) : obj = upcast value
let toCounter (value: obj) : Counter = downcast value

let pin buffer =
    use pointer = fixed buffer
    pointer

let combined xs = seq { yield! xs }
