果然自己写一遍才知道还有哪里不懂啊
关于bind函数的作用，就是把socket和电脑上的IP以及端口绑在一起，所以socket函数是按照参数创建一个socket，而bind函数是将端口和这个socket绑定起来，所以需要传递给bind的参数是，需要绑定的端口，端口的配置（包含在结构体变量里面）和结构体变量的长度

我们在这里的改动不多，因为HTTP相应本质上是一段文本，需要按照固定的格式吧这段文本用send发送给浏览器，浏览器收到这段文本后会根据里面的内容来显示网页

下面是一个合法的HTTP相应
HTTP/1.1 200 OK
Content-Type: text/html
Content-Length: 25

<html>Hello!</html>

注意：Content-Length: 25和<html>Hello!</html>之间的空行是必须的

HTTP/1.1 200 OK  状态行，告诉浏览器一切正常
Content-Type: text/html  告诉浏览器，传输的是HTML文本
Content-Length: 25  告诉浏览器，正文部分有25个字节
空行用来分隔头部和正文
<html>Hello!</html>  真正的网页内容，这里的字节数必须和Content-Length一致