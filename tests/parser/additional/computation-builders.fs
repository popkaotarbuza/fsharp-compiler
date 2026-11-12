// Вне карточки: базовые синтаксические проверки общих построителей
// Успешный разбор не означает реализацию семантики query/resource
let projection xs = query { for x in xs do select x }
let resourceAction resourceFactory =
    resource {
        use! value = resourceFactory ()
        return value
    }
let delegated action = resource { return! action }
